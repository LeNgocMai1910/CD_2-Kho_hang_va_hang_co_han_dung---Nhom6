#include "CanhBao.h"
#include <iomanip>

void CanhBao::inCanhBaoHetHan(const std::vector<CanhBaoLo>& ds, std::ostream& out) {
    out << "\nCANH BAO LO HANG DA HET HAN \n";
    if (ds.empty()) {
        out << "(Khong co lo hang nao het han)\n";
        return;
    }

    out << std::left
        << std::setw(10) << "MaMH"
        << std::setw(22) << "TenMatHang"
        << std::setw(10) << "MaLo"
        << std::setw(8)  << "SL"
        << std::setw(12) << "HanDung"
        << "TrangThai\n";

    for (const auto& cb : ds) {
        std::string trangThai = (cb.soNgayConLai == 0)
            ? "HET HAN HOM NAY"
            : ("QUA HAN " + std::to_string(-cb.soNgayConLai) + " ngay");

        out << std::left
            << std::setw(10) << cb.maMH
            << std::setw(22) << cb.tenMH
            << std::setw(10) << cb.maLo
            << std::setw(8)  << cb.soLuong
            << std::setw(12) << cb.hanDung.toString()
            << trangThai << '\n';
    }
}

void CanhBao::inCanhBaoSapHetHan(const std::vector<CanhBaoLo>& ds, int nNgay, std::ostream& out) {
    out << "\nCANH BAO LO HANG SAP HET HAN (TRONG " << nNgay << " NGAY)\n";
    if (ds.empty()) {
        out << "(Khong co lo hang nao sap het han)\n";
        return;
    }

    out << std::left
        << std::setw(10) << "MaMH"
        << std::setw(22) << "TenMatHang"
        << std::setw(10) << "MaLo"
        << std::setw(8)  << "SL"
        << std::setw(12) << "HanDung"
        << "ConLai\n";

    for (const auto& cb : ds) {
        out << std::left
            << std::setw(10) << cb.maMH
            << std::setw(22) << cb.tenMH
            << std::setw(10) << cb.maLo
            << std::setw(8)  << cb.soLuong
            << std::setw(12) << cb.hanDung.toString()
            << cb.soNgayConLai << " ngay\n";
    }
}

void CanhBao::inCanhBaoTonThap(const std::vector<CanhBaoTonThap>& ds, std::ostream& out) {
    out << "\nCANH BAO TON KHO DUOI MUC TOI THIEU\n";
    if (ds.empty()) {
        out << "(Tat ca mat hang deu dat muc ton toi thieu)\n";
        return;
    }

    out << std::left
        << std::setw(10) << "MaMH"
        << std::setw(22) << "TenMatHang"
        << std::setw(10) << "TonHT"
        << std::setw(10) << "ToiThieu"
        << "CanNhapThem\n";

    for (const auto& cb : ds) {
        out << std::left
            << std::setw(10) << cb.maMH
            << std::setw(22) << cb.tenMH
            << std::setw(10) << cb.tonHienTai
            << std::setw(10) << cb.tonToiThieu
            << cb.canNhapThem << '\n';
    }
}
