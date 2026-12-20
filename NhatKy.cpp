#include "NhatKyKho.h"
#include <iomanip>

const char* NhatKyKho::tenLoai(LoaiPhieu loai) {
    switch (loai) {
        case LoaiPhieu::Nhap:    return "NHAP";
        case LoaiPhieu::XuatBan: return "XUAT_BAN";
        case LoaiPhieu::XuatHuy: return "XUAT_HUY";
    }
    return "KHAC";
}

void NhatKyKho::ghi(const BanGhiNhatKy& banGhi) {
    ds.push_back(banGhi);
}

const std::vector<BanGhiNhatKy>& NhatKyKho::tatCa() const {
    return ds;
}

bool NhatKyKho::rong() const {
    return ds.empty();
}

void NhatKyKho::hienThi(std::ostream& out,
                        const LoaiPhieu* boLocLoai,
                        const std::string& maMH) const {
    out << "\n=== NHAT KY KHO ===\n";
    out << std::left
        << std::setw(10) << "MaPhieu"
        << std::setw(10) << "Loai"
        << std::setw(12) << "Ngay"
        << std::setw(10) << "MaMH"
        << std::setw(10) << "MaLo"
        << std::setw(8)  << "SL"
        << std::setw(10) << "TonSau"
        << "LyDo / GhiChu\n";

    int dem = 0;
    for (const auto& g : ds) {
        if (boLocLoai && g.loai != *boLocLoai) continue;
        if (!maMH.empty() && g.maMH != maMH) continue;

        out << std::left
            << std::setw(10) << g.maPhieu
            << std::setw(10) << tenLoai(g.loai)
            << std::setw(12) << g.thoiGian.toString()
            << std::setw(10) << g.maMH
            << std::setw(10) << g.maLo
            << std::setw(8)  << g.soLuong
            << std::setw(10) << g.tonSauPhieu
            << g.lyDo << '\n';
        ++dem;
    }
    if (dem == 0) {
        out << "(Khong co ban ghi nao phu hop)\n";
    }
}
