#include "LoHang.h"
#include "../XuLyNgay/XuLyNgay.h"
#include "../LoiKho/LoiKho.h"

#include <iostream>

using namespace std;

LoHang::LoHang(
    string ml, string mh, long long sl,
    string nn, string hd)
    : maLo(ml), maHang(mh),
      ngayNhap(nn), hanDung(hd), soLuong(sl) {

    if (ml.empty() || mh.empty() || sl <= 0)
        throw LoiKho("Lo hang khong hop le.");

    int n = XuLyNgay::soNgay(nn);

    if (!hd.empty() && XuLyNgay::soNgay(hd) < n)
        throw LoiKho("Han dung truoc ngay nhap.");
}

string LoHang::getMaLo() const {
    return maLo;
}

string LoHang::getMaHang() const {
    return maHang;
}

string LoHang::getNgayNhap() const {
    return ngayNhap;
}

string LoHang::getHanDung() const {
    return hanDung;
}

long long LoHang::getSoLuong() const {
    return soLuong;
}

void LoHang::giam(long long sl) {
    if (sl <= 0 || sl > soLuong)
        throw LoiKho(
            "So luong xuat vuot ton hoac khong hop le."
        );

    soLuong -= sl;
}

void LoHang::hienThi() const {
    cout << "  Lo " << maLo
         << " | Ton: " << soLuong
         << " | Nhap: " << ngayNhap
         << " | Han: "
         << (hanDung.empty() ? "Khong co" : hanDung)
         << '\n';
}
