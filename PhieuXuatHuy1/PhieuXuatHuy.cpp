#include "PhieuXuatHuy.h"
#include "../Kho/Kho.h"
#include "../LoiKho/LoiKho.h"

#include <sstream>

using namespace std;

PhieuXuatHuy::PhieuXuatHuy(
    string mp, string mh, string ml,
    int sl, string ngay, string lyDo)
    : PhieuXuat(mp, mh, ml, sl, ngay),
      lyDo(lyDo) {}

void PhieuXuatHuy::kiemTraHopLe(Kho& k) const {
    kiemTraLo(k);

    if (lyDo.empty())
        throw LoiKho("Phai nhap ly do huy.");
}

void PhieuXuatHuy::capNhatTon(Kho& k) const {
    k.timLo(maLo)->giam(soLuong);
}

void PhieuXuatHuy::ghiNhatKy(Kho& k) const {
    k.ghiLog(moTa());
}

string PhieuXuatHuy::moTa() const {
    ostringstream s;

    s << ngayLap << " | XUAT HUY | " << maPhieu
      << " | " << maHang << " | " << maLo
      << " | SL " << soLuong
      << " | Ly do: " << lyDo;

    return s.str();
}
