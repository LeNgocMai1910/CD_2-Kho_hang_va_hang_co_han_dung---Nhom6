#ifndef MATHANGDEHONG_H
#define MATHANGDEHONG_H

#include "../MatHangThuong/MatHangThuong.h"

class MatHangDeHong : public MatHangThuong {
public:
    MatHangDeHong(std::string ma, std::string ten,
                  std::string dv, int minTon);

    int loai() const override;

    bool coHanDung() const override;

    bool kiemTraHanDung(
        const std::string& han,
        const std::string& ngay
    ) const override;

    void hienThi() const override;
};

#endif
