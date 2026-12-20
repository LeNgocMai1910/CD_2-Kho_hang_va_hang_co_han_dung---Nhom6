#ifndef THUCPHAMLANH_H
#define THUCPHAMLANH_H

#include "MatHangDeHong.h"

class ThucPhamLanh : public MatHangDeHong {
private:
    double nhietDoBaoQuan;

public:
    ThucPhamLanh();
    ~ThucPhamLanh();

    void nhap() override;
    void xuat() override;
    void hienThiDacDiem() override;
};

#endif
