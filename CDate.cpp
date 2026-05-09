#include "CDate.h"

CDate::CDate(int d, int m, int y) : iNgay(d), iThang(m), iNam(y) {}

bool CDate::LaNamNhuan(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int CDate::SoNgayTrongThang(int m, int y) {
    int ngay[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (m == 2 && LaNamNhuan(y)) return 29;
    return ngay[m];
}

long CDate::ToTotalDays() const {
    long total = iNgay;
    for (int y = 1; y < iNam; ++y)
        total += ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) ? 366 : 365;
    for (int m = 1; m < iThang; ++m) {
        int ngay[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
        int d = ngay[m];
        if (m == 2 && ((iNam % 400 == 0) || (iNam % 4 == 0 && iNam % 100 != 0))) d = 29;
        total += d;
    }
    return total;
}

CDate CDate::FromTotalDays(long totalDays) {
    int y = 1, m = 1;
    while (true) {
        int daysInYear = ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) ? 366 : 365;
        if (totalDays <= daysInYear) break;
        totalDays -= daysInYear;
        y++;
    }
    while (true) {
        int ngay[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
        int daysInMonth = ngay[m];
        if (m == 2 && ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))) daysInMonth = 29;
        if (totalDays <= daysInMonth) break;
        totalDays -= daysInMonth;
        m++;
    }
    return CDate(totalDays, m, y);
}

istream& operator>>(istream& in, CDate& d) {
    cout << "Nhap ngay, thang, nam: ";
    in >> d.iNgay >> d.iThang >> d.iNam;
    return in;
}

ostream& operator<<(ostream& out, const CDate& d) {
    out << d.iNgay << "/" << d.iThang << "/" << d.iNam;
    return out;
}

CDate CDate::operator+(int days) {
    return FromTotalDays(this->ToTotalDays() + days);
}

CDate CDate::operator-(int days) {
    return FromTotalDays(this->ToTotalDays() - days);
}

long CDate::operator-(const CDate& d) {
    return this->ToTotalDays() - d.ToTotalDays();
}

CDate& CDate::operator++() { *this = *this + 1; return *this; }
CDate CDate::operator++(int) { CDate temp = *this; ++(*this); return temp; }
CDate& CDate::operator--() { *this = *this - 1; return *this; }
CDate CDate::operator--(int) { CDate temp = *this; --(*this); return temp; }