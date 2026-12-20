
#include "MatHang.h"

MatHang::MatHang() {
    maHang = "";
    tenHang = "";
    giaBan = 0;
    soLuong = 0;
}

MatHang::MatHang(string ma, string ten, double gia, int sl) {
    maHang = ma;
    tenHang = ten;
    giaBan = gia;
    soLuong = sl;
}

MatHang::~MatHang() {
    cout << "Da huy doi tuong MatHang!\n";
}

void MatHang::nhapThongTinChung() {
    cout << "Nhap ma hang: ";
    cin >> maHang;

    cout << "Nhap ten hang: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, tenHang);

    do {
        cout << "Nhap gia ban: ";
        cin >> giaBan;

        if (cin.fail()) {
            cout << "Loi: Gia ban phai la so!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            giaBan = -1;
        }
        else if (giaBan < 0) {
            cout << "Loi: Gia ban khong duoc am!\n";
        }
    } while (giaBan < 0);

    do {
        cout << "Nhap so luong: ";
        cin >> soLuong;

        if (cin.fail()) {
            cout << "Loi: So luong phai la so nguyen!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            soLuong = -1;
        }
        else if (soLuong < 0) {
            cout << "Loi: So luong khong duoc am!\n";
        }
    } while (soLuong < 0);
}

void MatHang::xuatThongTinChung() {
    cout << "Ma hang: " << maHang << endl;
    cout << "Ten hang: " << tenHang << endl;
    cout << "Gia ban: " << giaBan << endl;
    cout << "So luong: " << soLuong << endl;
}
