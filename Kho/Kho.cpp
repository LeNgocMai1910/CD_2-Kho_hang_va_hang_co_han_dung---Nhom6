#include "Kho.h"
#include "../LoiKho/LoiKho.h"
#include "../XuLyNgay/XuLyNgay.h"

#include <iostream>
#include <utility>

using namespace std;

// ========================================
// TIM KIEM MAT HANG
// ========================================

MatHang* Kho::timHang(const string& ma) const {
    for (const auto& p : dsMatHang)
        if (p->getMa() == ma)
            return p.get();

    return nullptr;
}

// ========================================
// TIM KIEM LO HANG
// ========================================

LoHang* Kho::timLo(const string& ma) {
    for (auto& lo : dsLo)
        if (lo.getMaLo() == ma)
            return &lo;

    return nullptr;
}

// ========================================
// KIEM TRA TRUNG MA PHIEU
// ========================================

bool Kho::trungPhieu(const string& ma) const {
    for (const auto& p : dsPhieu)
        if (p->getMaPhieu() == ma)
            return true;

    return false;
}

// ========================================
// THEM MAT HANG
// ========================================

void Kho::themHang(unique_ptr<MatHang> p) {
    if (!p)
        throw LoiKho("Mat hang rong.");

    if (timHang(p->getMa()))
        throw LoiKho("Trung ma mat hang.");

    dsMatHang.push_back(move(p));
}

// ========================================
// THEM LO HANG
// ========================================

void Kho::themLo(const LoHang& lo) {
    if (!timHang(lo.getMaHang()))
        throw LoiKho("Mat hang khong ton tai.");

    if (timLo(lo.getMaLo()))
        throw LoiKho("Trung ma lo hang.");

    dsLo.push_back(lo);
}

// ========================================
// GHI NHAT KY
// ========================================

void Kho::ghiLog(const string& s) {
    nhatKy.push_back(s);
}

// ========================================
// XU LY PHIEU
// ========================================

void Kho::xuLyPhieu(unique_ptr<Phieu> p) {
    if (!p)
        throw LoiKho("Phieu rong.");

    if (trungPhieu(p->getMaPhieu()))
        throw LoiKho("Trung ma phieu.");

    p->xuLy(*this);
    dsPhieu.push_back(move(p));
}

// ========================================
// TINH TONG TON KHO
// ========================================

long long Kho::tongTon(const string& ma) const {
    long long tong = 0;

    for (const auto& lo : dsLo)
        if (lo.getMaHang() == ma)
            tong += lo.getSoLuong();

    return tong;
}

// ========================================
// HIEN THI DANH SACH MAT HANG
// ========================================

void Kho::danhSach() const {
    if (dsMatHang.empty())
        cout << "Chua co mat hang. "
             << "Hay chon them mat hang.\n";

    for (const auto& p : dsMatHang)
        p->hienThi();
}

// ========================================
// HIEN THI TON KHO
// ========================================

void Kho::tonKho() const {
    if (dsMatHang.empty())
        cout << "Kho rong.\n";

    for (const auto& p : dsMatHang) {
        p->hienThi();

        cout << "  Tong ton: "
             << tongTon(p->getMa()) << '\n';

        for (const auto& lo : dsLo)
            if (lo.getMaHang() == p->getMa())
                lo.hienThi();
    }
}

// ========================================
// CANH BAO TON KHO THAP
// ========================================

void Kho::canhBaoTon() const {
    bool co = false;

    for (const auto& p : dsMatHang) {
        long long ton = tongTon(p->getMa());

        if (ton < p->getMinTon()) {
            cout << p->getMa()
                 << " | " << p->getTen()
                 << " | Ton " << ton
                 << " < " << p->getMinTon() << '\n';

            co = true;
        }
    }

    if (!co)
        cout << "Khong co mat hang ton thap.\n";
}

// ========================================
// CANH BAO HAN DUNG
// ========================================

void Kho::canhBaoHan(int n, const string& ngay) const {
    bool co = false;
    int hom = XuLyNgay::soNgay(ngay);

    for (const auto& lo : dsLo) {
        MatHang* mh = timHang(lo.getMaHang());

        if (!mh || !mh->coHanDung() ||
            lo.getSoLuong() == 0)
            continue;

        int con = XuLyNgay::soNgay(lo.getHanDung()) - hom;

        if (con <= n) {
            cout << (con < 0 ? "DA HET HAN" : "SAP HET HAN")
                 << " | " << mh->getTen()
                 << " | Lo " << lo.getMaLo()
                 << " | Ton " << lo.getSoLuong()
                 << " | Han " << lo.getHanDung()
                 << " | So ngay con lai: " << con << '\n';

            co = true;
        }
    }

    if (!co)
        cout << "Khong co lo canh bao han dung.\n";
}

// ========================================
// HIEN THI NHAT KY
// ========================================

void Kho::xemNhatKy() const {
    if (nhatKy.empty())
        cout << "Chua co nhat ky.\n";

    for (const auto& s : nhatKy)
        cout << s << '\n';
}
