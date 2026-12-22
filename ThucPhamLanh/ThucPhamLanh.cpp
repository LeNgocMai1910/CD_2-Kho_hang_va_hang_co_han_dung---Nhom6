#include "ThucPhamLanh.h"
#include "../LoiKho/LoiKho.h"

#include <iostream>
#include <cmath>

using namespace std;

ThucPhamLanh::ThucPhamLanh(
    string ma, string ten,
    string dv, int minTon, double nd)
    : MatHangDeHong(ma, ten, dv, minTon),
      nhietDo(nd) {

    if (!isfinite(nd) || nd < -30 || nd > 10)
        throw LoiKho("Nhiet do khong hop le.");
}

int ThucPhamLanh::loai() const {
    return 3;
}

double ThucPhamLanh::getNhietDo() const {
    return nhietDo;
}

void ThucPhamLanh::hienThi() const {
    hienThongTin();

    cout << " | Thuc pham lanh"
         << " | Nhiet do: " << nhietDo
         << " C\n";
}
