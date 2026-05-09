#pragma once
#include <iostream>
using namespace std;

class phanso {
private:
    int iTu, iMau;
public:
    // Yêu cầu: Phương thức thiết lập cho phép coi số nguyên là phân số
    phanso(int tu = 0, int mau = 1);

    void RutGon();

    // Nạp chồng toán tử nhập xuất
    friend istream& operator>>(istream& in, phanso& ps);
    friend ostream& operator<<(ostream& out, const phanso& ps);

    // Nạp chồng toán tử số học
    phanso operator+(const phanso& a);
    phanso operator-(const phanso& a);
    phanso operator*(const phanso& a);
    phanso operator/(const phanso& a);

    // Nạp chồng toán tử so sánh
    bool operator>(const phanso& a);
    bool operator<(const phanso& a);
    bool operator==(const phanso& a);
};

