#ifndef PHIEUNHAP_H
#define PHIEUNHAP_H

#include "../Phieu/Phieu.h"

class PhieuNhap : public Phieu {
private:
    std::string hanDung;

protected:
    void kiemTraHopLe(Kho& k) const override;
    void capNhatTon(Kho& k) const override;
    void ghiNhatKy(Kho& k) const override;

public:
    PhieuNhap(std::string mp, std::string mh,
              std::string ml, int sl,
              std::string ngay, std::string hd);

    std::string moTa() const override;
};

#endif
