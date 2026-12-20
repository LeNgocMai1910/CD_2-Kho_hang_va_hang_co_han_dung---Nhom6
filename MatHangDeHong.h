#ifndef MATHANGDEHONG_H
#define MATHANGDEHONG_H

#include "MatHang.h"

class MatHangDeHong : public MatHang {
protected:
    string ngaySanXuat;
    string hanSuDung;

    bool ngayHopLe(string ngay);

public:
    MatHangDeHong();
    ~MatHangDeHong();

    void nhapNgay();

    void nhap() override;
    void xuat() override;
    void hienThiDacDiem() override;
};

#endif
