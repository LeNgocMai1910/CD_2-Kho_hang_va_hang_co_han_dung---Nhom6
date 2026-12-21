#ifndef PHIEUFACTORY_H
#define PHIEUFACTORY_H

#include <memory>
#include <string>
#include "PhieuFactory.h"
using namespace std;

class PhieuFactory {
public:
    static unique_ptr<PhieuFactory> taoPhieu(const string& loai);
};
#endif
