#include "CVector.h"

// Constructor
CVector::CVector(int dimensions) : n(dimensions) {
    if (n > 0) {
        v = new double[n] {0};
    }
    else {
        v = nullptr;
    }
}

// Copy constructor (Cần thiết khi dùng mảng động)
CVector::CVector(const CVector& other) : n(other.n) {
    if (n > 0) {
        v = new double[n];
        for (int i = 0; i < n; i++) v[i] = other.v[i];
    }
    else {
        v = nullptr;
    }
}

// Destructor
CVector::~CVector() {
    delete[] v;
}

// Toán tử gán
CVector& CVector::operator=(const CVector& other) {
    if (this != &other) {
        delete[] v; // Xóa vùng nhớ cũ
        n = other.n;
        if (n > 0) {
            v = new double[n];
            for (int i = 0; i < n; i++) v[i] = other.v[i];
        }
        else {
            v = nullptr;
        }
    }
    return *this;
}

//  Hàm hỗ trợ lấy phần tử 
int CVector::getSize() const {
    return n;
}

double& CVector::operator[](int index) {
    return v[index];
}

const double& CVector::operator[](int index) const {
    return v[index];
}


// Nạp chồng toán tử nhập >>
istream& operator>>(istream& in, CVector& vec) {
    cout << "Nhap so chieu vector: "; in >> vec.n;
    delete[] vec.v; // Xóa mảng cũ nếu có

    if (vec.n > 0) {
        vec.v = new double[vec.n];
        for (int i = 0; i < vec.n; i++) {
            cout << "Toa do thu " << i + 1 << ": ";
            in >> vec.v[i];
        }
    }
    else {
        vec.v = nullptr;
    }
    return in;
}

// Nạp chồng toán tử xuất <<
ostream& operator<<(ostream& out, const CVector& vec) {
    out << "(";
    for (int i = 0; i < vec.n; i++) {
        out << vec.v[i] << (i == vec.n - 1 ? "" : ", ");
    }
    out << ")";
    return out;
}

// Toán tử cộng 2 vector
CVector CVector::operator+(const CVector& other) {
    if (n != other.n) {
        cout << "Loi: Hai vector khong cung so chieu!\n";
        return CVector(0);
    }
    CVector kq(n);
    for (int i = 0; i < n; i++) kq.v[i] = v[i] + other.v[i];
    return kq;
}

// Toán tử trừ 2 vector
CVector CVector::operator-(const CVector& other) {
    if (n != other.n) {
        cout << "Loi: Hai vector khong cung so chieu!\n";
        return CVector(0);
    }
    CVector kq(n);
    for (int i = 0; i < n; i++) kq.v[i] = v[i] - other.v[i];
    return kq;
}

// Tích vô hướng (trả về 1 số)
double CVector::operator*(const CVector& other) {
    if (n != other.n) {
        cout << "Loi: Hai vector khong cung so chieu!\n";
        return 0;
    }
    double res = 0;
    for (int i = 0; i < n; i++) res += v[i] * other.v[i];
    return res;
}
