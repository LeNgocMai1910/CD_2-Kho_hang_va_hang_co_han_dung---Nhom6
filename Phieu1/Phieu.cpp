#include "Phieu.h"
#include "../XuLyNgay/XuLyNgay.h"
#include "../LoiKho/LoiKho.h"

using namespace std;

Phieu::Phieu(string mp, string mh, string ml,
             int sl, string ngay)
    : maPhieu(mp), maHang(mh), maLo(ml),
      ngayLap(ngay), soLuong(sl) {

    if (mp.empty() || mh.empty() ||
        ml.empty() || sl <= 0)
        throw LoiKho("Phieu khong hop le.");

    XuLyNgay::soNgay(ngay);
}

Phieu::~Phieu() {}

string Phieu::getMaPhieu() const {
    return maPhieu;
}

// Template Method
void Phieu::xuLy(Kho& kho) {
    kiemTraHopLe(kho);
    capNhatTon(kho);
    ghiNhatKy(kho);
}
