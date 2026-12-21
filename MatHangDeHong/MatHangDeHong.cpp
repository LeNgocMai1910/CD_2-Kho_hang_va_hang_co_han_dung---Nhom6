#include "MatHangDeHong.h"
#include "../XuLyNgay/XuLyNgay.h"

#include <iostream>

using namespace std;

MatHangDeHong::MatHangDeHong(
    string ma, string ten, string dv, int minTon)
    : MatHangThuong(ma, ten, dv, minTon) {}

int MatHangDeHong::loai() const {
    return 2;
}

bool MatHangDeHong::coHanDung() const {
    return true;
}

bool MatHangDeHong::kiemTraHanDung(
    const string& han, const string& ngay) const {

    return XuLyNgay::soNgay(han)
         < XuLyNgay::soNgay(ngay);
}

void MatHangDeHong::hienThi() const {
    hienThongTin();
    cout << " | Hang de hong\n";
}
