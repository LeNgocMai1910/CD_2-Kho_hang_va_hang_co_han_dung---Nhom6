#ifndef XULYDU LIEU_H
#define XULYDU LIEU_H

#include <string>
#include <vector>
#include <memory>
#include "../Kho/Kho.h"

extern const std::string TEN_FILE;

std::vector<std::string> tach(const std::string& s);

std::string ghep(
    const std::vector<std::string>& a
);

std::string soThucThanhChu(double x);

void apDung(Kho& k, const std::string& dong);

bool tonTaiFile(const std::string& ten);

void luuFile(const std::vector<std::string>& ds);

std::vector<std::string> docFile();

std::unique_ptr<Kho> dungKho(
    const std::vector<std::string>& ds
);

void ghiGiaoDich(
    const std::string& dong,
    std::vector<std::string>& ds,
    std::unique_ptr<Kho>& kho
);

void themMatHang(
    std::vector<std::string>& ds,
    std::unique_ptr<Kho>& k
);

void lapPhieu(
    int loai,
    std::vector<std::string>& ds,
    std::unique_ptr<Kho>& k
);

void menu();

#endif
