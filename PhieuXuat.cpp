class PhieuXuat : public Phieu {
protected:
    void kiemTraLo(Kho& k) const {
        if (!k.timHang(maHang))
            throw LoiKho("Mat hang khong ton tai.");

        LoHang* lo = k.timLo(maLo);

        if (!lo)
            throw LoiKho("Lo hang khong ton tai.");

        if (lo->getMaHang() != maHang)
            throw LoiKho("Lo khong thuoc mat hang.");

        if (soLuong > lo->getSoLuong())
            throw LoiKho("So luong xuat vuot ton.");

        if (XuLyNgay::soNgay(ngayLap)
            < XuLyNgay::soNgay(lo->getNgayNhap()))
            throw LoiKho("Ngay xuat truoc ngay nhap.");
    }

    void kiemTraHopLe(Kho& k) const override {
        kiemTraLo(k);

        MatHang* mh = k.timHang(maHang);
        LoHang* lo = k.timLo(maLo);

        if (mh->coHanDung() &&
            mh->kiemTraHanDung(lo->getHanDung(), ngayLap))
            throw LoiKho(
                "Hang het han, khong duoc xuat ban."
            );
    }

    void capNhatTon(Kho& k) const override {
        k.timLo(maLo)->giam(soLuong);
    }

    void ghiNhatKy(Kho& k) const override {
        k.ghiLog(moTa());
    }

public:
    PhieuXuat(string mp, string mh, string ml,
              int sl, string ngay)
        : Phieu(mp, mh, ml, sl, ngay) {}

    string moTa() const override {
        ostringstream s;

        s << ngayLap << " | XUAT BAN | " << maPhieu
          << " | " << maHang << " | " << maLo
          << " | SL " << soLuong;

        return s.str();
    }
};
