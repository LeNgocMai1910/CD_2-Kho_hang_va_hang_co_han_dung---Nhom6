#include "ThucPhamLanh.h"

ThucPhamLanh::ThucPhamLanh() : MatHangDeHong() {
    nhietDoBaoQuan = 0;
}

ThucPhamLanh::~ThucPhamLanh() {
    cout << "Da huy ThucPhamLanh!\n";
}

void ThucPhamLanh::nhap() {
    nhapThongTinChung();
    nhapNgay();

    do {
        cout << "Nhap nhiet do bao quan (-30 den 10): ";
        cin >> nhietDoBaoQuan;

        if (cin.fail()) {
            cout << "Loi: Nhiet do phai la so!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            nhietDoBaoQuan = 100;
        }
        else if (nhietDoBaoQuan < -30 ||
                 nhietDoBaoQuan > 10) {
            cout << "Loi: Nhiet do khong hop le!\n";
        }

    } while (nhietDoBaoQuan < -30 ||
             nhietDoBaoQuan > 10);
}

void ThucPhamLanh::xuat() {
    cout << "\nTHUC PHAM LANH\n";
    xuatThongTinChung();
    cout << "Ngay san xuat: " << ngaySanXuat << endl;
    cout << "Han su dung: " << hanSuDung << endl;
    cout << "Nhiet do bao quan: "
         << nhietDoBaoQuan << " do C\n";
}

void ThucPhamLanh::hienThiDacDiem() {
    cout << "Loai: Thuc pham lanh\n";
    cout << "Can bao quan trong moi truong lanh!\n";
    cout << "Nhiet do bao quan: "
         << nhietDoBaoQuan << " do C\n";
}
