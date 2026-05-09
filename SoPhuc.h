#pragma once
#include <iostream>
using namespace std;

class SoPhuc {
private:
    float fThuc, fAo; 
public:
    // YÊU CẦU: Một phương thức thiết lập duy nhất (Phần ảo mặc định = 0)
    SoPhuc(float thuc = 0, float ao = 0);

    // Nạp chồng toán tử nhập/xuất
    friend istream& operator>>(istream& in, SoPhuc& sp);
    friend ostream& operator<<(ostream& out, const SoPhuc& sp);

    // Nạp chồng toán tử số học
    SoPhuc operator+(const SoPhuc& a);
    SoPhuc operator-(const SoPhuc& a);
    SoPhuc operator*(const SoPhuc& a);
    SoPhuc operator/(const SoPhuc& a);

    // Nạp chồng toán tử so sánh
    bool operator==(const SoPhuc& a);
    bool operator!=(const SoPhuc& a);
};
