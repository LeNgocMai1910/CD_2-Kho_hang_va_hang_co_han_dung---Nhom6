#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "XuLyNgay.h"

enum class LoaiPhieu {
    Nhap,
    XuatBan,
    XuatHuy
};

struct BanGhiNhatKy {
    std::string maPhieu;
    LoaiPhieu loai = LoaiPhieu::Nhap;
    Ngay thoiGian;
    std::string maMH;
    std::string tenMH;
    std::string maLo;
    int soLuong = 0;
    int tonSauPhieu = 0;
    std::string lyDo;
};

class NhatKyKho {
private:
    std::vector<BanGhiNhatKy> ds;
    static const char* tenLoai(LoaiPhieu loai);

public:
    void ghi(const BanGhiNhatKy& banGhi);
    const std::vector<BanGhiNhatKy>& tatCa() const;
    bool rong() const;
    void hienThi(std::ostream& out = std::cout,
                 const LoaiPhieu* boLocLoai = nullptr,
                 const std::string& maMH = "") const;
};
