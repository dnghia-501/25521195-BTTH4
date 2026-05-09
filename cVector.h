#pragma once
#include <iostream>
using namespace std;

class CVector {
private:
    int n;          // Số chiều của vector
    double* v;      // Mảng động chứa các tọa độ
public:
    // Khởi tạo, sao chép và hủy
    CVector(int dimensions = 0);
    CVector(const CVector& other);
    ~CVector();

    // Toán tử gán
    CVector& operator=(const CVector& other);

    // CÁC HÀM BỔ SUNG (Hỗ trợ cho câu 7 - CMatrix)
    int getSize() const;
    double& operator[](int index);
    const double& operator[](int index) const;

    // Nạp chồng toán tử nhập/xuất
    friend istream& operator>>(istream& in, CVector& vec);
    friend ostream& operator<<(ostream& out, const CVector& vec);

    // Các phép toán cơ bản trên Vector
    CVector operator+(const CVector& other);
    CVector operator-(const CVector& other);
    double operator*(const CVector& other); // Tích vô hướng
};

