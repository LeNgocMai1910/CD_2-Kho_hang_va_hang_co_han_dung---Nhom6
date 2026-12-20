#include "PhieuFactory.h"
#include "PhieuNhap.h"
#include "PhieuXuat.h"
#include "LoiKho.h"

unique_ptr<Phieu> PhieuFactory::taoPhieu(const string& loai) {
    if (loai == "NHAP") {
        return make_unique<PhieuNhap>();
    }
    if (loai == "XUAT") {
        return make_unique<PhieuXuat>();
    }
    throw LoiKho("Loai phieu khong hop le!");
}
