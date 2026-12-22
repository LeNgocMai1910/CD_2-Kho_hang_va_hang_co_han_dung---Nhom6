#ifndef LOIKHO_H
#define LOIKHO_H

#include <stdexcept>
#include <string>

class LoiKho : public std::runtime_error {
public:
    explicit LoiKho(const std::string& s)
        : std::runtime_error(s) {}
};

#endif
