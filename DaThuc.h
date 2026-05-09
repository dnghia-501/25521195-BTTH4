#pragma once
#include <iostream>
using namespace std;

class DaThuc {
private:
    int n;          // Bậc của đa thức
    double* coeff;  // Mảng chứa các hệ số
public:
    DaThuc(int bac = 0);
    DaThuc(const DaThuc& dt); // Copy constructor để quản lý bộ nhớ động
    ~DaThuc();                // Destructor

    // Nạp chồng toán tử gán 
    DaThuc& operator=(const DaThuc& dt);

    // Nạp chồng toán tử nhập/xuất 
    friend istream& operator>>(istream& in, DaThuc& dt);
    friend ostream& operator<<(ostream& out, const DaThuc& dt);

    // Các phép toán cộng, trừ, nhân [cite: 9, 12, 19]
    DaThuc operator+(const DaThuc& dt);
    DaThuc operator-(const DaThuc& dt);
    DaThuc operator*(const DaThuc& dt);
    DaThuc operator/(const DaThuc& dt);
};
