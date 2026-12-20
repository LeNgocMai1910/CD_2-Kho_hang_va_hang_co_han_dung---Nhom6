#ifndef KHO_H
#define KHO_H

#include <vector>
#include <memory>
#include <string>
#include "MatHang.h"
#include "LoHang.h"
#include "Phieu.h"

class Kho {
private:
    std::vector<std::unique_ptr<MatHang>> dsMatHang;
    std::vector<std::unique_ptr<Phieu>> dsPhieu;
    std::vector<LoHang> dsLoHang;

    void capNhatTonKho(const std::string& maMH);
    bool truLoTheoFEFO(const std::string& maMH, int soLuongCanTru);

public:
    bool themMatHang(const std::string& ma, const std::string& ten, const std::string& dv);
    MatHang* timMatHang(const std::string& maMH) const;

    void hienThiDanhSachMatHang() const;
    void hienThiDanhSachLoHang() const;
    void hienThiDanhSachPhieu() const;

    bool nhapHang(const std::string& maPhieu, const std::string& ngayLap,
                  const std::string& maLo, const std::string& maMH,
                  const std::string& nsx, const std::string& hsd, int soLuong);

    bool xuatBan(const std::string& maPhieu, const std::string& ngayLap,
                 const std::string& maMH, int soLuongCanXuat);

    bool xuatHuy(const std::string& maPhieu, const std::string& ngayLap,
                 const std::string& maLo, int soLuongHuy);

    bool themPhieuTuHeThong(std::unique_ptr<Phieu> phieu, bool tuDongCapNhatKho = false);
};

#endif
