#include "PhanSo.h"
#include <iostream>
using namespace std;

int main() {
    PhanSo a, b;

    a.Nhap();
    b.Nhap();

    cout << "\nPhan so a = "; a.Xuat(); cout << endl;
    cout << "Phan so b = "; b.Xuat(); cout << endl;

    PhanSo tong = a.Tong(b);
    cout << "Tong: "; tong.Xuat(); cout << endl;

    PhanSo hieu = a.Hieu(b);
    cout << "Hieu: "; hieu.Xuat(); cout << endl;

    PhanSo tich = a.Tich(b);
    cout << "Tich: "; tich.Xuat(); cout << endl;

    PhanSo thuong = a.Thuong(b);
    cout << "Thuong: "; thuong.Xuat(); cout << endl;

    int sc = a.SoSanh(b);
    if (sc == -1) cout << "a < b" << endl;
    else if (sc == 0) cout << "a = b" << endl;
    else cout << "a > b" << endl;

    return 0;
}
