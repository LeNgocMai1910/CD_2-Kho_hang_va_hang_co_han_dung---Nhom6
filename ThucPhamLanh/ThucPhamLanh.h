#ifndef THUCPHAMLANH_H
#define THUCPHAMLANH_H

#include "../MatHangDeHong/MatHangDeHong.h"

class ThucPhamLanh : public MatHangDeHong {
private:
    double nhietDo;

public:
    ThucPhamLanh(std::string ma, std::string ten,
                 std::string dv, int minTon,
                 double nd);

    int loai() const override;

    double getNhietDo() const override;

    void hienThi() const override;
};

#endif
