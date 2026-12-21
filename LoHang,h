#include <iostream>
#include <string>

#include "LoiKho.h"
#include "XuLyNgay.h"

using namespace std;

// ========================================
// LOP LO HANG
// ========================================

class LoHang {
private:
    string maLo, maHang, ngayNhap, hanDung;
    long long soLuong;

public:
    LoHang(string ml, string mh, long long sl,
           string nn, string hd)
        : maLo(ml), maHang(mh),
          ngayNhap(nn), hanDung(hd), soLuong(sl) {

        if (ml.empty() || mh.empty() || sl <= 0)
            throw LoiKho("Lo hang khong hop le.");

        int n = XuLyNgay::soNgay(nn);

        if (!hd.empty() && XuLyNgay::soNgay(hd) < n)
            throw LoiKho("Han dung truoc ngay nhap.");
    }

    string getMaLo() const {
        return maLo;
    }

    string getMaHang() const {
        return maHang;
    }

    string getNgayNhap() const {
        return ngayNhap;
    }

    string getHanDung() const {
        return hanDung;
    }

    long long getSoLuong() const {
        return soLuong;
    }

    void giam(long long sl) {
        if (sl <= 0 || sl > soLuong)
            throw LoiKho(
                "So luong xuat vuot ton hoac khong hop le."
            );

        soLuong -= sl;
    }

    void hienThi() const {
        cout << "  Lo " << maLo
             << " | Ton: " << soLuong
             << " | Nhap: " << ngayNhap
             << " | Ha
