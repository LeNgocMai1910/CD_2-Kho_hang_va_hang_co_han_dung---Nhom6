#ifndef KHO_H
#define KHO_H

#include <vector>
#include <memory>
#include <string>

#include "../MatHang/MatHang.h"
#include "../LoHang/LoHang.h"
#include "../Phieu/Phieu.h"

class Kho {
private:
    std::vector<std::unique_ptr<MatHang>> dsMatHang;
    std::vector<LoHang> dsLo;
    std::vector<std::unique_ptr<Phieu>> dsPhieu;
    std::vector<std::string> nhatKy;

public:
    MatHang* timHang(const std::string& ma) const;

    LoHang* timLo(const std::string& ma);

    bool trungPhieu(const std::string& ma) const;

    void themHang(std::unique_ptr<MatHang> p);

    void themLo(const LoHang& lo);

    void ghiLog(const std::string& s);

    void xuLyPhieu(std::unique_ptr<Phieu> p);

    long long tongTon(const std::string& ma) const;

    void danhSach() const;

    void tonKho() const;

    void canhBaoTon() const;

    void canhBaoHan(int n, const std::string& ngay) const;

    void xemNhatKy() const;
};

#endif
