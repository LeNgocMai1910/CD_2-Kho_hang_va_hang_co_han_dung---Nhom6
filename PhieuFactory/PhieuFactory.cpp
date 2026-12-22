#include "PhieuFactory.h"
#include "PhieuNhap.h"
#include "PhieuXuat.h"
#include "PhieuXuatHuy.h"
#include "LoiKho.h"
#include <string>
#include <iostream>
using namespace std;
unique_ptr<Phieu> PhieuFactory::tao(
class PhieuFactory {
public:
    static unique_ptr<Phieu> tao(
        int loai, string mp, string mh,
        string ml, int sl, string ngay, string tt) {

        switch (loai) {
        case 1:
            return unique_ptr<Phieu>(
                new PhieuNhap(mp, mh, ml, sl, ngay, tt)
            );

        case 2:
            return unique_ptr<Phieu>(
                new PhieuXuat(mp, mh, ml, sl, ngay)
            );

        case 3:
            return unique_ptr<Phieu>(
                new PhieuXuatHuy(mp, mh, ml, sl, ngay, tt)
            );

        default:
            throw LoiKho("Loai phieu khong hop le.");
        }
    }
};
