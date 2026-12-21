#include <iostream>
#include <limits>
#include "Kho.h"
#include "PhieuFactory.h"
#include "LoiKho.h"
using namespace std;
// Ham nhap so nguyen an toan
int nhapSoNguyen() {
    int n;
    while (true) {
        cin >> n;
        if (cin.fail()) {
            cout << "Du lieu khong hop le! Nhap lai: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return n;
        }
    }
}
// Hien thi menu
void menu() {
    cout << "\n========== QUAN LY KHO ==========\n";
    cout << "1. Them mat hang\n";
    cout << "2. Xoa mat hang\n";
    cout << "3. Hien thi danh sach mat hang\n";
    cout << "4. Tao phieu nhap\n";
    cout << "5. Tao phieu xuat\n";
    cout << "0. Thoat chuong trinh\n";
    cout << "================================\n";
    cout << "Nhap lua chon: ";
}
int main() {
    Kho kho;
    int chon;
    do {
        menu();
        chon = nhapSoNguyen();
        try {
            switch (chon) {
                case 1:
                    cout << "Them mat hang\n";
                    // kho.themMatHang();
                    break;

                case 2:
                    cout << "Xoa mat hang\n";
                    // kho.xoaMatHang();
                    break;

                case 3:
                    cout << "Danh sach mat hang\n";
                    // kho.hienThiMatHang();
                    break;

                case 4: {
                    unique_ptr<Phieu> p =
                        PhieuFactory::taoPhieu("NHAP");
                    // Bo sung xu ly phieu nhap
                    cout << "Da khoi tao phieu nhap!\n";
                    break;
                }

                case 5: {
                    unique_ptr<Phieu> p =
                        PhieuFactory::taoPhieu("XUAT");
                    // Bo sung xu ly phieu xuat
                    cout << "Da khoi tao phieu xuat!\n";
                    break;
                }
                case 0:
                    cout << "Thoat chuong trinh!\n";
                    break;
                default:
                    throw LoiKho("Lua chon khong ton tai!");
            }
        }
        catch (const LoiKho& e) {
            cout << "Loi kho: " << e.what() << endl;
        }
        catch (const exception& e) {
            cout << "Loi: " << e.what() << endl;
        }
    } while (chon != 0);
    return 0;
}
