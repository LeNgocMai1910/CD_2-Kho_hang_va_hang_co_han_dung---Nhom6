#ifndef LOHANG_H
#define LOHANG_H

#include <string>

class LoHang {
private:
    std::string maLo;
    std::string maMH;
    std::string ngaySanXuat;
    std::string hanSuDung;
    int soLuong;

public:
    LoHang(const std::string& maLo, const std::string& maMH,
           const std::string& nsx, const std::string& hsd, int sl);

    std::string getMaLo() const;
    std::string getMaMH() const;
    std::string getHanSuDung() const;
    int getSoLuong() const;

    void giamSoLuong(int sl);
    void tangSoLuong(int sl);
    void hienThi() const;
};

#endif
