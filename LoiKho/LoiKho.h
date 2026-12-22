#ifndef LOIKHO_H
#define LOIKHO_H
#include <stdexcept>
#include <string>
class LoiKho : public runtime_error {
public:
    explicit LoiKho(const string& s)
        : runtime_error(s) {}
};
