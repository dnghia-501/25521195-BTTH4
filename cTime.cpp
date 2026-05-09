#include "CTime.h"
#include <iomanip>
#include <windows.h> // Thư viện để điều khiển con trỏ màn hình console

CTime::CTime(int g, int p, int s) : iGio(g), iPhut(p), iGiay(s) {
    ChuanHoa();
}

void CTime::ChuanHoa() {
    // Xử lý giây tràn sang phút
    iPhut += iGiay / 60;
    iGiay %= 60;
    if (iGiay < 0) { iGiay += 60; iPhut--; }

    // Xử lý phút tràn sang giờ
    iGio += iPhut / 60;
    iPhut %= 60;
    if (iPhut < 0) { iPhut += 60; iGio--; }

    // Xử lý giờ (trong phạm vi 24h)
    iGio %= 24;
    if (iGio < 0) iGio += 24;
}

istream& operator>>(istream& in, CTime& t) {
    cout << "Nhap Gio: "; in >> t.iGio;
    cout << "Nhap Phut: "; in >> t.iPhut;
    cout << "Nhap Giay: "; in >> t.iGiay;
    t.ChuanHoa();
    return in;
}

ostream& operator<<(ostream& out, const CTime& t) {
    out << setfill('0') << setw(2) << t.iGio << ":"
        << setw(2) << t.iPhut << ":"
        << setw(2) << t.iGiay;
    return out;
}

// Cộng thêm n giây
CTime CTime::operator+(int s) {
    return CTime(iGio, iPhut, iGiay + s);
}

// Trừ đi n giây
CTime CTime::operator-(int s) {
    return CTime(iGio, iPhut, iGiay - s);
}

// Toán tử ++ (Tiền tố)
CTime& CTime::operator++() {
    iGiay++;
    ChuanHoa();
    return *this;
}

// Toán tử ++ (Hậu tố)
CTime CTime::operator++(int) {
    CTime temp = *this;
    ++(*this);
    return temp;
}

// Tương tự cho toán tử --
CTime& CTime::operator--() {
    iGiay--;
    ChuanHoa();
    return *this;
}

CTime CTime::operator--(int) {
    CTime temp = *this;
    --(*this);
    return temp;
}

// Vẽ đồng hồ ở góc trên bên phải 
void CTime::VeDongHo() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos = { 60, 0 }; // Tọa độ góc trên bên phải (cột 60, dòng 0)
    SetConsoleCursorPosition(hConsole, pos);
    cout << "Time: " << *this << flush;
}