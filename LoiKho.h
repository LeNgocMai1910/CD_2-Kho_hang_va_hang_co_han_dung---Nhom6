#ifndef LOIKHO_H
#define LOIKHO_H

#include <exception>
#include <string>
using namespace std;
class LoiKho : public exception {
private:
    string thongBao;
public:
    LoiKho(string tb) : thongBao(tb) {}
    virtual ~LoiKho() throw() {}
    virtual const char* what() const throw() {
        return thongBao.c_str();
    }
};
#endif
