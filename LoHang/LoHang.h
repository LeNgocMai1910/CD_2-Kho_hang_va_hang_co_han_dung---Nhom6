#ifndef LOHANG_H
#define LOHANG_H

#include <string>

class LoHang {
private:
    std::string maLo, maHang, ngayNhap, hanDung;
    long long soLuong;

public:
    LoHang(std::string ml, std::string mh,
           long long sl, std::string nn,
           std::string hd);

    std::string getMaLo() const;
    std::string getMaHang() const;
    std::string getNgayNhap() const;
    std::string getHanDung() const;

    long long getSoLuong() const;

    void giam(long long sl);

    void hienThi() const;
};

#endif
