#ifndef PHIEUXUATHUY_H
#define PHIEUXUATHUY_H

#include "../PhieuXuat/PhieuXuat.h"

class PhieuXuatHuy : public PhieuXuat {
private:
    std::string lyDo;

protected:
    void kiemTraHopLe(Kho& k) const override;
    void capNhatTon(Kho& k) const override;
    void ghiNhatKy(Kho& k) const override;

public:
    PhieuXuatHuy(std::string mp, std::string mh,
                 std::string ml, int sl,
                 std::string ngay, std::string lyDo);

    std::string moTa() const override;
};

#endif
