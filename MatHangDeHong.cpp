#include "MatHangDeHong.h"
#include <sstream>

MatHangDeHong::MatHangDeHong() : MatHang() {
    ngaySanXuat = "";
    hanSuDung = "";
}

MatHangDeHong::~MatHangDeHong() {
    cout << "Da huy MatHangDeHong!\n";
}

bool MatHangDeHong::ngayHopLe(string ngay) {
    if (ngay.length() != 8)
        return false;

    for (int i = 0; i < 8; i++) {
        if (ngay[i] < '0' || ngay[i] > '9')
            return false;
    }

    int nam, thang, ngayThang;

    stringstream ss;
    ss << ngay.substr(0, 4) << " "
       << ngay.substr(4, 2) << " "
       << ngay.substr(6, 2);

    if (!(ss >> nam >> thang >> ngayThang))
        return false;

    if (nam < 1 || thang < 1 || thang > 12)
        return false;

    int soNgay[] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    bool namNhuan = (nam % 400 == 0 ||
                    (nam % 4 == 0 && nam % 100 != 0));

    if (namNhuan)
        soNgay[1] = 29;

    return ngayThang >= 1 &&
           ngayThang <= soNgay[thang - 1];
}

void MatHangDeHong::nhapNgay() {
    do {
        cout << "Nhap ngay san xuat (YYYYMMDD): ";
        cin >> ngaySanXuat;

        if (!ngayHopLe(ngaySanXuat))
            cout << "Loi: Ngay san xuat khong hop le!\n";

    } while (!ngayHopLe(ngaySanXuat));

    do {
        cout << "Nhap han su dung (YYYYMMDD): ";
        cin >> hanSuDung;

        if (!ngayHopLe(hanSuDung)) {
            cout << "Loi: Han su dung khong hop le!\n";
        }
        else if (hanSuDung < ngaySanXuat) {
            cout << "Loi: Han su dung phai sau ngay san xuat!\n";
        }

    } while (!ngayHopLe(hanSuDung) ||
             hanSuDung < ngaySanXuat);
}

void MatHangDeHong::nhap() {
    nhapThongTinChung();
    nhapNgay();
}

void MatHangDeHong::xuat() {
    cout << "\n===== MAT HANG DE HONG =====\n";
    xuatThongTinChung();
    cout << "Ngay san xuat: " << ngaySanXuat << endl;
    cout << "Han su dung: " << hanSuDung << endl;
}

void MatHangDeHong::hienThiDacDiem() {
    cout << "Loai: Mat hang de hong\n";
    cout << "Can chu y han su dung!\n";
}
