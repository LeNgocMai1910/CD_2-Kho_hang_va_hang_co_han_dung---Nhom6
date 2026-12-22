#ifndef MATHANG_H
#define MATHANG_H

#include <string>

class MatHang {
protected:
    std::string ma, ten, donVi;
    int tonToiThieu;

public:
    MatHang(std::string ma, std::string ten,
            std::string dv, int minTon);

    virtual ~MatHang();

    std::string getMa() const;

    std::string getTen() const;

    int getMinTon() const;

    virtual int loai() const = 0;

    virtual bool coHanDung() const = 0;

    virtual bool kiemTraHanDung(
        const std::string& han,
        const std::string& ngay
    ) const;

    virtual void hienThi() const = 0;

    virtual double getNhietDo() const;

    void hienThongTin() const;
};

#endif
