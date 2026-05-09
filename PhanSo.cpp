#include "PhanSo.h"
#include <iostream>
#include <cmath>
using namespace std;

// Constructor mặc định và chuyển đổi
phanso::phanso(int tu, int mau) {
    iTu = tu;
    iMau = (mau == 0) ? 1 : mau; // Tránh mẫu bằng 0
}

int timucln(int a, int b) {
    if (b == 0) return a;
    return timucln(b, a % b);
}

void phanso::RutGon() {
    int ucln = timucln(abs(iTu), abs(iMau));
    iTu /= ucln;
    iMau /= ucln;
    if (iMau < 0) {
        iTu = -iTu;
        iMau = -iMau;
    }
}

// Nạp chồng >>
istream& operator>>(istream& in, phanso& ps) {
    cout << "Nhap tu: "; in >> ps.iTu;
    do {
        cout << "Nhap mau: "; in >> ps.iMau;
        if (ps.iMau == 0) cout << "Mau phai khac 0. Nhap lai!" << endl;
    } while (ps.iMau == 0);
    ps.RutGon();
    return in;
}

// Nạp chồng <<
ostream& operator<<(ostream& out, const phanso& ps) {
    if (ps.iMau == 1) out << ps.iTu;
    else out << ps.iTu << "/" << ps.iMau;
    return out;
}

// Nạp chồng toán tử +
phanso phanso::operator+(const phanso& a) {
    phanso kq(iTu * a.iMau + a.iTu * iMau, iMau * a.iMau);
    kq.RutGon();
    return kq;
}

// Nạp chồng toán tử -
phanso phanso::operator-(const phanso& a) {
    phanso kq(iTu * a.iMau - a.iTu * iMau, iMau * a.iMau);
    kq.RutGon();
    return kq;
}

// Nạp chồng toán tử *
phanso phanso::operator*(const phanso& a) {
    phanso kq(iTu * a.iTu, iMau * a.iMau);
    kq.RutGon();
    return kq;
}

// Nạp chồng toán tử /
phanso phanso::operator/(const phanso& a) {
    phanso kq(iTu * a.iMau, iMau * a.iTu);
    kq.RutGon();
    return kq;
}

// Nạp chồng các toán tử so sánh
bool phanso::operator>(const phanso& a) {
    return (float)iTu / iMau > (float)a.iTu / a.iMau;
}

bool phanso::operator<(const phanso& a) {
    return (float)iTu / iMau < (float)a.iTu / a.iMau;
}

bool phanso::operator==(const phanso& a) {
    return iTu == a.iTu && iMau == a.iMau;
}