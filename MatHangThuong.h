#ifndef MATHANGTHUONG_H
#define MATHANGTHUONG_H

#include "MatHang.h"

class MatHangThuong : public MatHang {
public:
    MatHangThuong();
    ~MatHangThuong();

    void nhap() override;
    void xuat() override;
    void hienThiDacDiem() override;
};

#endif
