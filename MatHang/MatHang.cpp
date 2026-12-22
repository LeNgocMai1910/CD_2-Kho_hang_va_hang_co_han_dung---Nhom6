#include "MatHang.h"
#include "../LoiKho/LoiKho.h"

#include <iostream>

using namespace std;

MatHang::MatHang(
    string ma, string ten, string dv, int minTon)
    : ma(ma), ten(ten), donVi(dv),
      tonToiThieu(minTon) {

    if (ma.empty() || ten.empty() ||
        dv.empty() || minTon < 0)
        throw LoiKho("Thong tin mat hang khong hop le.");
}

MatHang::~MatHang() {}

string MatHang::getMa() const {
    return ma;
}

string MatHang::getTen() const {
    return ten;
}

int MatHang::getMinTon() const {
    return tonToiThieu;
}

bool MatHang::kiemTraHanDung(
    const string&, const string&) const {

    return false;
}

double MatHang::getNhietDo() const {
    return 0;
}

void MatHang::hienThongTin() const {
    cout << ma << " | " << ten
         << " | " << donVi
         << " | Ton toi thieu: "
         << tonToiThieu;
}
