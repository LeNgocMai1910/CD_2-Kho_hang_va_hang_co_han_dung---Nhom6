#ifndef PHIEU_H
#define PHIEU_H

#include <iostream>
#include <string>
using namespace std;

class Phieu {
protected:
    string maPhieu;

public:
    Phieu(string ma);

    virtual void xuLy() = 0;

    virtual void hienThi();

    virtual ~Phieu() {}
};

#endif
