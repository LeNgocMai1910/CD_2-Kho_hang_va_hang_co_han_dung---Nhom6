#ifndef MATHANG_H
#define MATHANG_H

#include <iostream>
#include <string>
#include <limits>
using namespace std;

class MatHang {
protected:
    string maHang;
    string tenHang;
    double giaBan;
    int soLuong;

public:
    MatHang();
    MatHang(string ma, string ten, double gia, int sl);
    virtual ~MatHang();

    void nhapThongTinChung();
    void xuatThongTinChung();

    virtual void nhap() = 0;
    virtual void xuat() = 0;
    virtual void hienThiDacDiem() = 0;
};

#endif
