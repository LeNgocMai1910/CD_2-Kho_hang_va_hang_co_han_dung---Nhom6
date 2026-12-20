#include "Kho.h"
#include <iostream>
#include <iomanip>
#include <algorithm>

void Kho::capNhatTonKho(const std::string& maMH) {
    MatHang* mh = timMatHang(maMH);
    if (!mh) return;

    int tong = 0;
    for (const auto& lo : dsLoHang) {
        if (lo.getMaMH() == maMH) {
            tong += lo.getSoLuong();
        }
    }
    mh->setTongTonKho(tong);
}

bool Kho::truLoTheoFEFO(const std::string& maMH, int soLuongCanTru) {
    MatHang* mh = timMatHang(maMH);
    if (!mh || mh->getTongTonKho() < soLuongCanTru || soLuongCanTru <= 0) {
        std::cout << "Loi: Khong du ton kho cho mat hang " << maMH << "!\n";
        return false;
    }

    std::sort(dsLoHang.begin(), dsLoHang.end(), [](const LoHang& a, const LoHang& b) {
        return a.getHanSuDung() < b.getHanSuDung();
    });

    int conLai = soLuongCanTru;
    for (auto& lo : dsLoHang) {
        if (lo.getMaMH() == maMH && lo.getSoLuong() > 0 && conLai > 0) {
            int lay = std::min(lo.getSoLuong(), conLai);
            lo.giamSoLuong(lay);
            conLai -= lay;
        }
    }

    capNhatTonKho(maMH);
    return true;
}

bool Kho::themMatHang(const std::string& ma, const std::string& ten, const std::string& dv) {
    if (timMatHang(ma) != nullptr) {
        std::cout << "Loi: Ma mat hang " << ma << " da ton tai!\n";
        return false;
    }
    dsMatHang.push_back(std::make_unique<MatHang>(ma, ten, dv));
    return true;
}

MatHang* Kho::timMatHang(const std::string& maMH) const {
    for (const auto& mh : dsMatHang) {
        if (mh->getMaMH() == maMH) {
            return mh.get();
        }
    }
    return nullptr;
}

void Kho::hienThiDanhSachMatHang() const {
    std::cout << "\n--- DANH SACH MAT HANG TRONG KHO ---\n";
    std::cout << std::left << std::setw(10) << "Ma MH" << std::setw(25) << "Ten MH"
              << std::setw(10) << "Don vi" << std::setw(10) << "Ton kho" << '\n';
    for (const auto& mh : dsMatHang) {
        mh->hienThi();
    }
}

void Kho::hienThiDanhSachLoHang() const {
    std::cout << "\n--- DANH SACH LO HANG ---\n";
    std::cout << std::left << std::setw(10) << "Ma Lo" << std::setw(10) << "Ma MH"
              << std::setw(14) << "NSX" << std::setw(14) << "HSD" << std::setw(10) << "So luong" << '\n';
    for (const auto& lo : dsLoHang) {
        if (lo.getSoLuong() > 0) {
            lo.hienThi();
        }
    }
}

void Kho::hienThiDanhSachPhieu() const {
    std::cout << "\n--- DANH SACH PHIEU ---\n";
    std::cout << std::left << std::setw(10) << "Ma Phieu" << std::setw(12) << "Loai"
              << std::setw(12) << "Ngay lap" << std::setw(10) << "Ma MH" << std::setw(8) << "SL" << '\n';
    for (const auto& p : dsPhieu) {
        p->hienThi();
    }
}

bool Kho::nhapHang(const std::string& maPhieu, const std::string& ngayLap,
                   const std::string& maLo, const std::string& maMH,
                   const std::string& nsx, const std::string& hsd, int soLuong) {
    if (!timMatHang(maMH)) {
        std::cout << "Loi: Khong tim thay mat hang " << maMH << "!\n";
        return false;
    }
    if (soLuong <= 0) return false;

    dsLoHang.emplace_back(maLo, maMH, nsx, hsd, soLuong);
    dsPhieu.push_back(std::make_unique<Phieu>(maPhieu, ngayLap, maMH, soLuong, LoaiPhieu::NHAP));
    capNhatTonKho(maMH);
    return true;
}

bool Kho::xuatBan(const std::string& maPhieu, const std::string& ngayLap,
                  const std::string& maMH, int soLuongCanXuat) {
    if (!truLoTheoFEFO(maMH, soLuongCanXuat)) {
        return false;
    }
    dsPhieu.push_back(std::make_unique<Phieu>(maPhieu, ngayLap, maMH, soLuongCanXuat, LoaiPhieu::XUAT_BAN));
    return true;
}

bool Kho::xuatHuy(const std::string& maPhieu, const std::string& ngayLap,
                  const std::string& maLo, int soLuongHuy) {
    for (auto& lo : dsLoHang) {
        if (lo.getMaLo() == maLo) {
            if (soLuongHuy <= 0 || lo.getSoLuong() < soLuongHuy) {
                std::cout << "Loi: So luong huy khong hop le!\n";
                return false;
            }
            lo.giamSoLuong(soLuongHuy);
            dsPhieu.push_back(std::make_unique<Phieu>(maPhieu, ngayLap, lo.getMaMH(), soLuongHuy, LoaiPhieu::XUAT_HUY));
            capNhatTonKho(lo.getMaMH());
            return true;
        }
    }
    std::cout << "Loi: Khong tim thay lo hang " << maLo << "!\n";
    return false;
}

bool Kho::themPhieuTuHeThong(std::unique_ptr<Phieu> phieu, bool tuDongCapNhatKho) {
    if (!phieu) return false;

    if (tuDongCapNhatKho) {
        if (phieu->getLoai() == LoaiPhieu::XUAT_BAN) {
            if (!truLoTheoFEFO(phieu->getMaMH(), phieu->getSoLuong())) {
                return false;
            }
        } else if (phieu->getLoai() == LoaiPhieu::XUAT_HUY) {
      
            std::cout << "Luu y: Phieu XUAT_HUY can xac nhan lo cu the truoc khi cap nhat kho.\n";
        }
    }

    dsPhieu.push_back(std::move(phieu));
    return true;
}
