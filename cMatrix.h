#pragma once
#include <iostream>
using namespace std;

// Một cấu trúc Vector đơn giản gọn nhẹ để không phụ thuộc vào Câu 6
struct SimpleVector {
    int n;          // Số chiều
    double* data;   // Mảng tọa độ

    SimpleVector(int size = 0) : n(size) {
        if (n > 0) data = new double[n] {0};
        else data = nullptr;
    }

    // Copy constructor để quản lý bộ nhớ khi return
    SimpleVector(const SimpleVector& other) : n(other.n) {
        if (n > 0) {
            data = new double[n];
            for (int i = 0; i < n; i++) data[i] = other.data[i];
        }
        else {
            data = nullptr;
        }
    }

    ~SimpleVector() { delete[] data; }

    // Hàm tiện ích in vector ra màn hình
    void inVector() const {
        cout << "(";
        for (int i = 0; i < n; i++) {
            cout << data[i] << (i == n - 1 ? "" : ", ");
        }
        cout << ")" << endl;
    }
};

class CMatrix {
private:
    int rows, cols;
    double** data;
public:
    CMatrix(int r = 0, int c = 0);
    CMatrix(const CMatrix& other);
    ~CMatrix();

    CMatrix& operator=(const CMatrix& other);

    // Nạp chồng toán tử nhập/xuất
    friend istream& operator>>(istream& in, CMatrix& mat);
    friend ostream& operator<<(ostream& out, const CMatrix& mat);

    // Tích của hai ma trận
    CMatrix operator*(const CMatrix& other);

    // Tích của ma trận và một vector (Sử dụng SimpleVector)
    SimpleVector operator*(const SimpleVector& vec);
};

