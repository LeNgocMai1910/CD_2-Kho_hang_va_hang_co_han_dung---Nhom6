#ifndef PHIEUXUAT_H
#define PHIEUXUAT_H

#include "../Phieu/Phieu.h"

class PhieuXuat : public Phieu {
protected:
    void kiemTraLo(Kho& k) const;

    void kiemTraHopLe(Kho& k) const override;
    void capNhatTon(Kho& k) const override;
    void ghiNhatKy(Kho& k) const override;

public:
    PhieuXuat(std::string mp, std::string mh,
              std::string ml, int sl,
              std::string ngay);

    std::string moTa() const override;
};

#endif
