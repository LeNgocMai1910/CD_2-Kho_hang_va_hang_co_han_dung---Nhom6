#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "XuLyNgay.h"

struct CanhBaoLo {
    std::string maMH;
    std::string tenMH;
    std::string maLo;
    int soLuong = 0;
    Ngay hanDung;
    long long soNgayConLai = 0; // < 0: qua han | == 0: hom nay | > 0: con X ngay
};

struct CanhBaoTonThap {
    std::string maMH;
    std::string tenMH;
    int tonHienTai = 0;
    int tonToiThieu = 0;
    int canNhapThem = 0;
};

class CanhBao {
public:
    static void inCanhBaoHetHan(const std::vector<CanhBaoLo>& ds, std::ostream& out = std::cout);
    static void inCanhBaoSapHetHan(const std::vector<CanhBaoLo>& ds, int nNgay, std::ostream& out = std::cout);
    static void inCanhBaoTonThap(const std::vector<CanhBaoTonThap>& ds, std::ostream& out = std::cout);
};
