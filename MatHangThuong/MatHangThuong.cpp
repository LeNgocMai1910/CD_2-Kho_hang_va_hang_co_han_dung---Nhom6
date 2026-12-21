#include "MatHangThuong.h"

#include <iostream>

using namespace std;

MatHangThuong::MatHangThuong(
    string ma, string ten, string dv, int minTon)
    : MatHang(ma, ten, dv, minTon) {}

int MatHangThuong::loai() const {
    return 1;
}

bool MatHangThuong::coHanDung() const {
    return false;
}

void MatHangThuong::hienThi() const {
    hienThongTin();
    cout << " | Hang thuong\n";
}
