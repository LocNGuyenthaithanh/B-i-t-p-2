#include "PhanSo.h"
#include <iostream>
using namespace std;

int PhanSo::UCLN(int a, int b) {
    if (b == 0) return a;
    return UCLN(b, a % b);
}

void PhanSo::Nhap() {
    bool hopLe;
    do {
        hopLe = true;
        cout << "Nhap tu va mau: ";
        cin >> iTu >> iMau;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Nhap sai! Vui long nhap so nguyen.\n";
            hopLe = false;
        } else if (iMau == 0) {
            cout << "Mau phai khac 0! Nhap lai.\n";
            hopLe = false;
        }

    } while (!hopLe);

    if (iMau < 0) {
        iMau = -iMau;
        iTu = -iTu;
    }
}

void PhanSo::Xuat() {
    cout << iTu << "/" << iMau;
}

void PhanSo::RutGon() {
    int u = UCLN(abs(iTu), iMau);
    iTu /= u;
    iMau /= u;
}

PhanSo PhanSo::Tong(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau + iMau * ps.iTu;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Hieu(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau - iMau * ps.iTu;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Tich(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iTu;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

PhanSo PhanSo::Thuong(PhanSo ps) {
    PhanSo kq;
    if (ps.iTu == 0) {
        cout << "Khong the chia cho 0! Mac dinh = 0/1.\n";
        kq.iTu = 0;
        kq.iMau = 1;
        return kq;
    }
    kq.iTu = iTu * ps.iMau;
    kq.iMau = iMau * ps.iTu;
    if (kq.iMau < 0) { kq.iMau = -kq.iMau; kq.iTu = -kq.iTu; }
    kq.RutGon();
    return kq;
}

int PhanSo::SoSanh(PhanSo ps) {
    int lhs = iTu * ps.iMau;
    int rhs = ps.iTu * iMau;
    if (lhs < rhs) return -1;
    else if (lhs == rhs) return 0;
    else return 1;
}
