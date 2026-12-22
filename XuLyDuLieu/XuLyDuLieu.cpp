#include "XuLyDuLieu.h"

#include "../PhieuFactory/PhieuFactory.h"
#include "../LoiKho/LoiKho.h"
#include "../XuLyNgay/XuLyNgay.h"
#include "../MatHangThuong/MatHangThuong.h"
#include "../MatHangDeHong/MatHangDeHong.h"
#include "../ThucPhamLanh/ThucPhamLanh.h"

#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <cstdio>

using namespace std;

const string TEN_FILE = "kho_data.txt";

// ========================================
// TACH VA GHEP DU LIEU
// ========================================

vector<string> tach(const string& s) {
    vector<string> a;
    size_t dau = 0;

    while (true) {
        size_t cuoi = s.find('|', dau);

        if (cuoi == string::npos) {
            a.push_back(s.substr(dau));
            break;
        }

        a.push_back(s.substr(dau, cuoi - dau));
        dau = cuoi + 1;
    }

    return a;
}

string ghep(const vector<string>& a) {
    string s;

    for (size_t i = 0; i < a.size(); ++i) {
        if (i)
            s += '|';

        s += a[i];
    }

    return s;
}

string soThucThanhChu(double x) {
    ostringstream s;
    s << setprecision(17) << x;
    return s.str();
}

// ========================================
// AP DUNG DU LIEU VAO KHO
// ========================================

void apDung(Kho& k, const string& dong) {
    vector<string> a = tach(dong);

    if (a.size() != 8)
        throw LoiKho("Dong du lieu sai cau truc.");

    if (a[0] == "HANG") {
        int loai = docSo(a[1], 1, 3);
        int minTon = docSo(a[5], 0, 1000000);

        if (a[2].empty() || a[3].empty() ||
            a[4].empty())
            throw LoiKho("Thieu thong tin hang.");

        if (loai == 1) {
            k.themHang(unique_ptr<MatHang>(
                new MatHangThuong(
                    a[2], a[3], a[4], minTon
                )
            ));
        }
        else if (loai == 2) {
            k.themHang(unique_ptr<MatHang>(
                new MatHangDeHong(
                    a[2], a[3], a[4], minTon
                )
            ));
        }
        else {
            k.themHang(unique_ptr<MatHang>(
                new ThucPhamLanh(
                    a[2], a[3], a[4], minTon,
                    docNhietDo(a[6])
                )
            ));
        }
    }
    else if (a[0] == "PHIEU") {
        int loai = docSo(a[1], 1, 3);
        int sl = docSo(a[5], 1, 1000000);

        if (loai == 3 && a[7].empty())
            throw LoiKho("Thieu ly do huy.");

        k.xuLyPhieu(PhieuFactory::tao(
            loai, a[2], a[3], a[4],
            sl, a[6], a[7]
        ));
    }
    else {
        throw LoiKho("Loai dong du lieu khong hop le.");
    }
}

// ========================================
// LUU DU LIEU RA FILE
// ========================================

bool tonTaiFile(const string& ten) {
    ifstream f(ten.c_str());
    return f.good();
}

void luuFile(const vector<string>& ds) {
    string tmp = TEN_FILE + ".tmp";
    string bak = TEN_FILE + ".bak";

    ofstream f(tmp.c_str(), ios::trunc);

    if (!f)
        throw LoiKho("Khong mo duoc file tam de luu.");

    f << "KHO_V1\n";

    for (const auto& s : ds)
        f << s << '\n';

    f.close();

    if (!f) {
        remove(tmp.c_str());
        throw LoiKho("Ghi file that bai.");
    }

    bool coCu = tonTaiFile(TEN_FILE);

    if (coCu) {
        if (tonTaiFile(bak) &&
            remove(bak.c_str()) != 0) {
            remove(tmp.c_str());
            throw LoiKho("Khong xoa duoc ban sao luu cu.");
        }

        if (rename(TEN_FILE.c_str(), bak.c_str()) != 0) {
            remove(tmp.c_str());
            throw LoiKho("Khong tao duoc ban sao luu.");
        }
    }

    if (rename(tmp.c_str(), TEN_FILE.c_str()) != 0) {
        if (coCu &&
            rename(bak.c_str(), TEN_FILE.c_str()) != 0)
            throw LoiKho(
                "Luu loi. Du lieu cu con trong kho_data.txt.bak."
            );

        throw LoiKho("Khong thay the duoc file du lieu.");
    }
}

// ========================================
// DOC DU LIEU TU FILE
// ========================================

vector<string> docFile() {
    vector<string> ds;
    string bak = TEN_FILE + ".bak";

    if (!tonTaiFile(TEN_FILE)) {
        if (!tonTaiFile(bak))
            return ds;

        if (rename(bak.c_str(), TEN_FILE.c_str()) != 0)
            throw LoiKho("Khong khoi phuc duoc file .bak.");

        cout << "Da khoi phuc du lieu tu ban sao luu.\n";
    }

    ifstream f(TEN_FILE.c_str());
    string s;

    if (!getline(f, s) || s != "KHO_V1")
        throw LoiKho(
            "File du lieu sai dinh dang. Khong ghi de."
        );

    while (getline(f, s)) {
        if (!s.empty() && s.back() == '\r')
            s.pop_back();

        if (s.empty())
            throw LoiKho("File du lieu co dong rong.");

        ds.push_back(s);
    }

    if (f.bad())
        throw LoiKho("Loi doc file.");

    return ds;
}

// ========================================
// KHOI PHUC KHO TU DU LIEU
// ========================================

unique_ptr<Kho> dungKho(const vector<string>& ds) {
    unique_ptr<Kho> k(new Kho);

    for (const auto& s : ds)
        apDung(*k, s);

    return k;
}

// Kiem tra tren ban moi.
// Chi thay kho dang dung khi luu thanh cong.

void ghiGiaoDich(
    const string& dong,
    vector<string>& ds,
    unique_ptr<Kho>& kho) {

    vector<string> moi = ds;
    moi.push_back(dong);

    unique_ptr<Kho> khoMoi = dungKho(moi);

    luuFile(moi);

    ds.swap(moi);
    kho.swap(khoMoi);
}

// ========================================
// CHUC NANG THEM MAT HANG
// ========================================

void themMatHang(
    vector<string>& ds,
    unique_ptr<Kho>& k) {

    cout << "1. Hang thuong\n";
    cout << "2. Hang de hong\n";
    cout << "3. Thuc pham lanh\n";

    int loai = nhapSo("Chon loai: ", 1, 3);

    string ma = nhapDong("Ma hang: ");
    string ten = nhapDong("Ten hang: ");
    string dv = nhapDong("Don vi: ");

    int minTon = nhapSo("Ton toi thieu: ", 0, 1000000);

    string nd = "0";

    if (loai == 3) {
        while (true) {
            string s = nhapDong("Nhiet do bao quan (C): ");

            try {
                nd = soThucThanhChu(docNhietDo(s));
                break;
            }
            catch (const LoiKho& e) {
                cout << e.what() << '\n';
            }
        }
    }

    ghiGiaoDich(ghep({
        "HANG", to_string(loai), ma, ten, dv,
        to_string(minTon), nd, ""
    }), ds, k);

    cout << "Da them mat hang va luu du lieu.\n";
}

// ========================================
// LAP PHIEU NHAP, XUAT BAN, XUAT HUY
// ========================================

void lapPhieu(
    int loai,
    vector<string>& ds,
    unique_ptr<Kho>& k) {

    if (loai == 1)
        k->danhSach();
    else
        k->tonKho();

    string mp = nhapDong("Ma phieu: ");
    string mh = nhapDong("Ma hang: ");
    string ml = nhapDong("Ma lo: ");

    int sl = nhapSo("So luong: ", 1, 1000000);

    string tt = "";

    MatHang* hang = k->timHang(mh);

    if (!hang)
        throw LoiKho("Mat hang khong ton tai.");

    if (loai == 1 && hang->coHanDung())
        tt = nhapDong("Han dung (dd/mm/yyyy): ");

    if (loai == 3)
        tt = nhapDong("Ly do huy: ");

    ghiGiaoDich(ghep({
        "PHIEU", to_string(loai), mp, mh, ml,
        to_string(sl), XuLyNgay::homNay(), tt
    }), ds, k);

    cout << "Lap phieu thanh cong, da luu du lieu.\n";
}

// ========================================
// HIEN THI MENU
// ========================================

void menu() {
    cout << "\n========== QUAN LY KHO ==========\n";
    cout << "1. Lap phieu nhap\n";
    cout << "2. Lap phieu xuat ban\n";
    cout << "3. Lap phieu xuat huy\n";
    cout << "4. Xem ton theo mat hang\n";
    cout << "5. Canh bao ton thap\n";
    cout << "6. Canh bao sap het han\n";
    cout << "7. Xem nhat ky kho\n";
    cout << "8. Them mat hang\n";
    cout << "9. Danh sach mat hang\n";
    cout << "0. Thoat\n";
}
