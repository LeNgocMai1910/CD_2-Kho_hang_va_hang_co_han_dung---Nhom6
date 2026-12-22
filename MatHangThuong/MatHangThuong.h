#ifndef MATHANGTHUONG_H
#define MATHANGTHUONG_H

#include "../MatHang/MatHang.h"

class MatHangThuong : public MatHang {
public:
    MatHangThuong(std::string ma, std::string ten,
                  std::string dv, int minTon);

    int loai() const override;

    bool coHanDung() const override;

    void hienThi() const override;
};

#endif
