#ifndef PHIEUFACTORY_H
#define PHIEUFACTORY_H

#include <memory>
#include <string>

#include "../Phieu/Phieu.h"

class PhieuFactory {
public:
    static std::unique_ptr<Phieu> tao(
        int loai,
        std::string mp,
        std::string mh,
        std::string ml,
        int sl,
        std::string ngay,
        std::string tt
    );
};

#endif
