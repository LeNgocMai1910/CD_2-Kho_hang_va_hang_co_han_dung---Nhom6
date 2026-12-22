#include <iostream>
#include <vector>
#include <memory>

#include "Kho/Kho.h"
#include "LoiKho/LoiKho.h"
#include "XuLyNgay/XuLyNgay.h"
#include "XuLyDuLieu/XuLyDuLieu.h"

using namespace std;

int main() {
    vector<string> ds;
    unique_ptr<Kho> kho;

    try {
        ds = docFile();
        kho = dungKho(ds);
    }
    catch (const exception& e) {
        cerr << "Khong the khoi dong: " << e.what()
             << "\nKiem tra kho_data.txt va .bak.\n";

        return 1;
    }

    while (true) {
        try {
            menu();

            int chon = nhapSo("Chon: ", 0, 9);

            switch (chon) {
            case 0:
                cout << "Ket thuc.\n";
                return 0;

            case 1:
            case 2:
            case 3:
                lapPhieu(chon, ds, kho);
                break;

            case 4:
                kho->tonKho();
                break;

            case 5:
                kho->canhBaoTon();
                break;

            case 6: {
                int n = nhapSo("So ngay N: ", 0, 36500);

                kho->canhBaoHan(n, XuLyNgay::homNay());
                break;
            }

            case 7:
                kho->xemNhatKy();
                break;

            case 8:
                themMatHang(ds, kho);
                break;

            case 9:
                kho->danhSach();
                break;
            }
        }
        catch (const LoiKho& e) {
            if (cin.eof() || cin.bad()) {
                cout << "Ket thuc luong nhap.\n";
                break;
            }

            cout << "Loi: " << e.what() << '\n';
        }
        catch (const exception& e) {
            cout << "Loi: " << e.what() << '\n';
        }
    }

    return 0;
}
