#ifndef PHIEU_H
#define PHIEU_H

#include <string>

class Kho;

class Phieu {
protected:
    std::string maPhieu, maHang, maLo, ngayLap;
    int soLuong;

    virtual void kiemTraHopLe(Kho& kho) const = 0;
    virtual void capNhatTon(Kho& kho) const = 0;
    virtual void ghiNhatKy(Kho& kho) const = 0;

public:
    Phieu(std::string mp, std::string mh,
          std::string ml, int sl, std::string ngay);

    virtual ~Phieu();

    std::string getMaPhieu() const;

    // Ap dung Template Method
    void xuLy(Kho& kho);

    virtual std::string moTa() const = 0;
};

#endif
