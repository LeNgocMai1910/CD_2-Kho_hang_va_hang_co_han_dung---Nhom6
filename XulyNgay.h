#pragma once

class XuLyNgay {
private:
    int ngay = 1;
    int thang = 1;
    int nam = 1970;

public:
    Ngay() = default;
    Ngay(int d, int m, int y);

    int getNgay() const;
    int getThang() const;
    int getNam() const;

    static bool laNamNhuan(int y);
    static int soNgayTrongThang(int m, int y);
    bool hopLe() const;

    bool operator==(const Ngay& o) const;
    bool operator<(const Ngay& o) const;
    bool operator<=(const Ngay& o) const;
};
long long soNgayConLaiTruocHan(const Ngay& hanDung, const Ngay& ngayHienTai);
