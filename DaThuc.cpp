#include "DaThuc.h"
#include <cmath>
#include <algorithm>

DaThuc::DaThuc(int bac) : n(bac) {
    coeff = new double[n + 1] {0};
}

DaThuc::DaThuc(const DaThuc& dt) : n(dt.n) {
    coeff = new double[n + 1];
    for (int i = 0; i <= n; i++) coeff[i] = dt.coeff[i];
}

DaThuc::~DaThuc() {
    delete[] coeff;
}

DaThuc& DaThuc::operator=(const DaThuc& dt) {
    if (this != &dt) {
        delete[] coeff;
        n = dt.n;
        coeff = new double[n + 1];
        for (int i = 0; i <= n; i++) coeff[i] = dt.coeff[i];
    }
    return *this;
}

istream& operator>>(istream& in, DaThuc& dt) {
    cout << "Nhap bac cua da thuc: "; in >> dt.n;
    delete[] dt.coeff;
    dt.coeff = new double[dt.n + 1];
    for (int i = dt.n; i >= 0; i--) {
        cout << "He so bac " << i << ": ";
        in >> dt.coeff[i];
    }
    return in;
}

ostream& operator<<(ostream& out, const DaThuc& dt) {
    for (int i = dt.n; i >= 0; i--) {
        if (dt.coeff[i] == 0) continue;
        if (i < dt.n && dt.coeff[i] > 0) out << " + ";
        out << dt.coeff[i];
        if (i > 0) out << "x^" << i;
    }
    return out;
}

DaThuc DaThuc::operator+(const DaThuc& dt) {
    int maxBac = max(n, dt.n);
    DaThuc kq(maxBac);
    for (int i = 0; i <= maxBac; i++) {
        double v1 = (i <= n) ? coeff[i] : 0;
        double v2 = (i <= dt.n) ? dt.coeff[i] : 0;
        kq.coeff[i] = v1 + v2;
    }
    return kq;
}

DaThuc DaThuc::operator-(const DaThuc& dt) {
    int maxBac = max(n, dt.n);
    DaThuc kq(maxBac);
    for (int i = 0; i <= maxBac; i++) {
        double v1 = (i <= n) ? coeff[i] : 0;
        double v2 = (i <= dt.n) ? dt.coeff[i] : 0;
        kq.coeff[i] = v1 - v2;
    }
    return kq;
}

DaThuc DaThuc::operator*(const DaThuc& dt) {
    DaThuc kq(n + dt.n);
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= dt.n; j++)
            kq.coeff[i + j] += coeff[i] * dt.coeff[j];
    return kq;
}