#include "LoHang.h"
#include <iostream>
#include <iomanip>

LoHang::LoHang(const std::string& maLo, const std::string& maMH,
               const std::string& nsx, const std::string& hsd, int sl)
    : maLo(maLo), maMH(maMH), ngaySanXuat(nsx), hanSuDung(hsd), soLuong(sl) {}

std::string LoHang::getMaLo() const { return maLo; }
std::string LoHang::getMaMH() const { return maMH; }
std::string LoHang::getHanSuDung() const { return hanSuDung; }
int LoHang::getSoLuong() const { return soLuong; }

void LoHang::giamSoLuong(int sl) { soLuong -= sl; }
void LoHang::tangSoLuong(int sl) { soLuong += sl; }

void LoHang::hienThi() const {
    std::cout << std::left << std::setw(10) << maLo
              << std::setw(10) << maMH
              << std::setw(14) << ngaySanXuat
              << std::setw(14) << hanSuDung
              << std::setw(10) << soLuong << '\n';
}
