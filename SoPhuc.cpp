#include "SoPhuc.h"
SoPhuc::SoPhuc(float thuc, float ao) : fThuc(thuc), fAo(ao) {}

istream& operator>>(istream& in, SoPhuc& sp) {
    cout << "Nhap phan thuc: "; in >> sp.fThuc;
    cout << "Nhap phan ao: "; in >> sp.fAo;
    return in;
}

ostream& operator<<(ostream& out, const SoPhuc& sp) {
    out << sp.fThuc;
    if (sp.fAo >= 0) out << " + " << sp.fAo << "i";
    else out << " - " << -sp.fAo << "i";
    return out;
}

SoPhuc SoPhuc::operator+(const SoPhuc& a) {
    return SoPhuc(fThuc + a.fThuc, fAo + a.fAo);
}

SoPhuc SoPhuc::operator-(const SoPhuc& a) {
    return SoPhuc(fThuc - a.fThuc, fAo - a.fAo);
}

SoPhuc SoPhuc::operator*(const SoPhuc& a) {
    return SoPhuc(fThuc * a.fThuc - fAo * a.fAo, fThuc * a.fAo + fAo * a.fThuc);
}

SoPhuc SoPhuc::operator/(const SoPhuc& a) {
    float mau = a.fThuc * a.fThuc + a.fAo * a.fAo;
    return SoPhuc((fThuc * a.fThuc + fAo * a.fAo) / mau, (fAo * a.fThuc - fThuc * a.fAo) / mau);
}

bool SoPhuc::operator==(const SoPhuc& a) {
    return (fThuc == a.fThuc && fAo == a.fAo);
}

bool SoPhuc::operator!=(const SoPhuc& a) {
    return !(*this == a);
}