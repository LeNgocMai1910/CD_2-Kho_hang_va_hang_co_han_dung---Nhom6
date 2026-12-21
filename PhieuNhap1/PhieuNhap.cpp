#include "PhieuNhap.h"
#include "../Kho/Kho.h"
#include "../XuLyNgay/XuLyNgay.h"
#include "../LoiKho/LoiKho.h"

#include <sstream>

using namespace std;

PhieuNhap::PhieuNhap(
    string mp, string mh, string ml,
    int sl, string ngay, string hd)
    : Phieu(mp, mh, ml, sl, ngay), hanDung(hd) {}

void PhieuNhap::kiemTraHopLe(Kho& k) const {
    MatHang* mh = k.timHang(maHang);

    if (!mh)
        throw LoiKho("Mat hang khong ton tai.");

    if (k.timLo(maLo))
        throw LoiKho("Trung ma lo hang.");

    if (mh->coHanDung()) {
        if (hanDung.empty())
            throw LoiKho(
                "Hang de hong phai co han dung."
            );

        if (XuLyNgay::soNgay(hanDung)
            < XuLyNgay::soNgay(ngayLap))
            throw LoiKho(
                "Khong nhap hang da het han."
            );
    }
    else if (!hanDung.empty()) {
        throw LoiKho(
            "Hang thuong khong dung han su dung."
        );
    }
}

void PhieuNhap::capNhatTon(Kho& k) const {
    k.themLo(LoHang(
        maLo, maHang, soLuong, ngayLap, hanDung
    ));
}

void PhieuNhap::ghiNhatKy(Kho& k) const {
    k.ghiLog(moTa());
}

string PhieuNhap::moTa() const {
    ostringstream s;

    s << ngayLap << " | NHAP | " << maPhieu
      << " | " << maHang << " | " << maLo
      << " | SL " << soLuong;

    return s.str();
}
