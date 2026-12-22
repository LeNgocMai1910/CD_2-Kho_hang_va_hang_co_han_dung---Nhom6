#include "PhieuXuat.h"
#include "../Kho/Kho.h"
#include "../XuLyNgay/XuLyNgay.h"
#include "../LoiKho/LoiKho.h"

#include <sstream>

using namespace std;

PhieuXuat::PhieuXuat(
    string mp, string mh, string ml,
    int sl, string ngay)
    : Phieu(mp, mh, ml, sl, ngay) {}

void PhieuXuat::kiemTraLo(Kho& k) const {
    if (!k.timHang(maHang))
        throw LoiKho("Mat hang khong ton tai.");

    LoHang* lo = k.timLo(maLo);

    if (!lo)
        throw LoiKho("Lo hang khong ton tai.");

    if (lo->getMaHang() != maHang)
        throw LoiKho("Lo khong thuoc mat hang.");

    if (soLuong > lo->getSoLuong())
        throw LoiKho("So luong xuat vuot ton.");

    if (XuLyNgay::soNgay(ngayLap)
        < XuLyNgay::soNgay(lo->getNgayNhap()))
        throw LoiKho("Ngay xuat truoc ngay nhap.");
}

void PhieuXuat::kiemTraHopLe(Kho& k) const {
    kiemTraLo(k);

    MatHang* mh = k.timHang(maHang);
    LoHang* lo = k.timLo(maLo);

    if (mh->coHanDung() &&
        mh->kiemTraHanDung(lo->getHanDung(), ngayLap))
        throw LoiKho(
            "Hang het han, khong duoc xuat ban."
        );
}

void PhieuXuat::capNhatTon(Kho& k) const {
    k.timLo(maLo)->giam(soLuong);
}

void PhieuXuat::ghiNhatKy(Kho& k) const {
    k.ghiLog(moTa());
}

string PhieuXuat::moTa() const {
    ostringstream s;

    s << ngayLap << " | XUAT BAN | " << maPhieu
      << " | " << maHang << " | " << maLo
      << " | SL " << soLuong;

    return s.str();
}
