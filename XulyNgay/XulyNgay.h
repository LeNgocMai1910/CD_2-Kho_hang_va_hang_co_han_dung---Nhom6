#ifndef XULYNGAY_H
#define XULYNGAY_H

#include <string>

class XuLyNgay {
private:
    static bool nhuan(int y);

    static int ngayThang(int m, int y);

public:
    static int soNgay(const std::string& s);

    static std::string homNay();
};

// Cac ham kiem tra du lieu nhap

std::string nhapDong(const std::string& loiNhac);

int docSo(const std::string& s, int min, int max);

int nhapSo(const std::string& prompt, int min, int max);

double docNhietDo(const std::string& s);

#endif
