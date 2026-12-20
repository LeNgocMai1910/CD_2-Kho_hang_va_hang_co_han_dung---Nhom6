
#include "MatHangThuong.h"

MatHangThuong::MatHangThuong() : MatHang() {
}

MatHangThuong::~MatHangThuong() {
    cout << "Da huy MatHangThuong!\n";
}

void MatHangThuong::nhap() {
    nhapThongTinChung();
}

void MatHangThuong::xuat() {
    cout << "\nMAT HANG THUONG \n";
    xuatThongTinChung();
}

void MatHangThuong::hienThiDacDiem() {
    cout << "Loai: Mat hang thong thuong\n";
}
