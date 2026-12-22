#include "XuLyNgay.h"
#include "../LoiKho/LoiKho.h"

#include <iostream>
#include <sstream>
#include <ctime>
#include <iomanip>
#include <cmath>

using namespace std;

// ========================================
// KIEM TRA NAM NHUAN
// ========================================

bool XuLyNgay::nhuan(int y) {
    return y % 400 == 0 ||
          (y % 4 == 0 && y % 100 != 0);
}

// ========================================
// XAC DINH SO NGAY TRONG THANG
// ========================================

int XuLyNgay::ngayThang(int m, int y) {
    const int a[] = {
        31,28,31,30,31,30,
        31,31,30,31,30,31
    };

    return a[m-1] + (m == 2 && nhuan(y) ? 1 : 0);
}

// ========================================
// CHUYEN NGAY THANH SO THU TU
// ========================================

int XuLyNgay::soNgay(const string& s) {
    if (s.size() != 10 ||
        s[2] != '/' || s[5] != '/')
        throw LoiKho("Ngay phai co dang dd/mm/yyyy.");

    for (int i = 0; i < 10; ++i) {
        if (i != 2 && i != 5 &&
            (s[i] < '0' || s[i] > '9'))
            throw LoiKho("Ngay thang khong hop le.");
    }

    int d = stoi(s.substr(0, 2));
    int m = stoi(s.substr(3, 2));
    int y = stoi(s.substr(6, 4));

    if (y < 1900 || m < 1 || m > 12 ||
        d < 1 || d > ngayThang(m, y))
        throw LoiKho("Ngay thang khong hop le.");

    int tong = 0;

    for (int i = 1900; i < y; ++i)
        tong += nhuan(i) ? 366 : 365;

    for (int i = 1; i < m; ++i)
        tong += ngayThang(i, y);

    return tong + d;
}

// ========================================
// LAY NGAY HE THONG
// ========================================

string XuLyNgay::homNay() {
    time_t t = time(nullptr);
    tm* p = localtime(&t);

    if (!p)
        throw LoiKho("Khong doc duoc ngay he thong.");

    ostringstream out;

    out << setfill('0')
        << setw(2) << p->tm_mday << '/'
        << setw(2) << p->tm_mon + 1 << '/'
        << p->tm_year + 1900;

    return out.str();
}

// ========================================
// NHAP CHUOI
// ========================================

string nhapDong(const string& loiNhac) {
    string s;

    while (true) {
        cout << loiNhac;

        if (!getline(cin, s))
            throw LoiKho("Ket thuc luong nhap.");

        if (s.find_first_not_of(" \t\r\n")
            == string::npos) {
            cout << "Khong duoc de trong!\n";
            continue;
        }

        if (s.find('\t') != string::npos ||
            s.find('|') != string::npos) {
            cout << "Khong dung ky tu tab hoac |. Nhap lai.\n";
            continue;
        }

        return s;
    }
}

// ========================================
// DOC SO NGUYEN
// ========================================

int docSo(const string& s, int min, int max) {
    istringstream in(s);

    long long x;
    char c;

    if (!(in >> x) || (in >> c) ||
        x < min || x > max)
        throw LoiKho(
            "So khong hop le hoac ngoai pham vi."
        );

    return (int)x;
}

// ========================================
// NHAP SO NGUYEN
// ========================================

int nhapSo(const string& prompt, int min, int max) {
    while (true) {
        string s = nhapDong(prompt);

        try {
            return docSo(s, min, max);
        }
        catch (const LoiKho& e) {
            cout << e.what() << "\n";
        }
    }
}

// ========================================
// DOC NHIET DO
// ========================================

double docNhietDo(const string& s) {
    istringstream in(s);

    double x;
    char c;

    if (!(in >> x) || (in >> c) ||
        !isfinite(x) || x < -30 || x > 10)
        throw LoiKho("Nhiet do phai trong [-30, 10].");

    return x;
}
