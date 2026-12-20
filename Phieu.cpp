class Kho;

class Phieu {
protected:
    string maPhieu, maHang, maLo, ngayLap;
    int soLuong;

    virtual void kiemTraHopLe(Kho& kho) const = 0;
    virtual void capNhatTon(Kho& kho) const = 0;
    virtual void ghiNhatKy(Kho& kho) const = 0;

public:
    Phieu(string mp, string mh, string ml,
          int sl, string ngay)
        : maPhieu(mp), maHang(mh), maLo(ml),
          ngayLap(ngay), soLuong(sl) {

        if (mp.empty() || mh.empty() ||
            ml.empty() || sl <= 0)
            throw LoiKho("Phieu khong hop le.");

        XuLyNgay::soNgay(ngay);
    }

    virtual ~Phieu() {}

    string getMaPhieu() const {
        return maPhieu;
    }

    // Template Method
    void xuLy(Kho& kho) {
        kiemTraHopLe(kho);
        capNhatTon(kho);
        ghiNhatKy(kho);
    }

    virtual string moTa() const = 0;
};
