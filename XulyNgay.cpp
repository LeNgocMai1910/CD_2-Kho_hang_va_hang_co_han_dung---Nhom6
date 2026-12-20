#include "XuLyNgay.h"

Ngay::Ngay(int d, int m, int y) : ngay(d), thang(m), nam(y) {}

int Ngay::getNgay() const { return ngay; }
int Ngay::getThang() const { return thang; }
int Ngay::getNam() const { return nam; }

bool Ngay::laNamNhuan(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int Ngay::soNgayTrongThang(int m, int y) {
    switch (m) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12: return 31;
        case 4: case 6: case 9: case 11: return 30;
        case 2: return laNamNhuan(y) ? 29 : 28;
        default: return 0;
    }
}

bool Ngay::operator==(const Ngay& o) const {
    return nam == o.nam && thang == o.thang && ngay == o.ngay;
}

bool Ngay::operator<(const Ngay& o) const {
    if (nam != o.nam) return nam < o.nam;
    if (thang != o.thang) return thang < o.thang;
    return ngay < o.ngay;
}

bool Ngay::operator<=(const Ngay& o) const {
    return (*this < o) || (*this == o);
}

static long long demNgayGiua(Ngay a, const Ngay& b) {
    long long dem = 0;
    while (a < b) {
        int ngay = a.getNgay() + 1;
        int thang = a.getThang();
        int nam = a.getNam();

        if (ngay > Ngay::soNgayTrongThang(thang, nam)) {
            ngay = 1;
            ++thang;
            if (thang > 12) {
                thang = 1;
                ++nam;
            }
        }
        a = Ngay(ngay, thang, nam);
        ++dem;
    }
    return dem;
}

long long soNgayConLaiTruocHan(const Ngay& hanDung, const Ngay& ngayHienTai) {
    if (ngayHienTai <= hanDung) {
        return demNgayGiua(ngayHienTai, hanDung);
    }
    return -demNgayGiua(hanDung, ngayHienTai);
}
