#include "CMatrix.h"

CMatrix::CMatrix(int r, int c) : rows(r), cols(c) {
    if (rows > 0 && cols > 0) {
        data = new double* [rows];
        for (int i = 0; i < rows; i++) {
            data[i] = new double[cols] {0};
        }
    }
    else {
        data = nullptr;
    }
}

CMatrix::CMatrix(const CMatrix& other) : rows(other.rows), cols(other.cols) {
    if (rows > 0 && cols > 0) {
        data = new double* [rows];
        for (int i = 0; i < rows; i++) {
            data[i] = new double[cols];
            for (int j = 0; j < cols; j++) {
                data[i][j] = other.data[i][j];
            }
        }
    }
    else {
        data = nullptr;
    }
}

CMatrix::~CMatrix() {
    if (data != nullptr) {
        for (int i = 0; i < rows; i++) delete[] data[i];
        delete[] data;
    }
}

CMatrix& CMatrix::operator=(const CMatrix& other) {
    if (this != &other) {
        this->~CMatrix();
        rows = other.rows;
        cols = other.cols;
        if (rows > 0 && cols > 0) {
            data = new double* [rows];
            for (int i = 0; i < rows; i++) {
                data[i] = new double[cols];
                for (int j = 0; j < cols; j++) {
                    data[i][j] = other.data[i][j];
                }
            }
        }
        else {
            data = nullptr;
        }
    }
    return *this;
}

istream& operator>>(istream& in, CMatrix& mat) {
    cout << "Nhap so hang: "; in >> mat.rows;
    cout << "Nhap so cot: "; in >> mat.cols;

    mat.~CMatrix();
    mat.data = new double* [mat.rows];
    for (int i = 0; i < mat.rows; i++) {
        mat.data[i] = new double[mat.cols];
        for (int j = 0; j < mat.cols; j++) {
            cout << "Phan tu [" << i << "][" << j << "]: ";
            in >> mat.data[i][j];
        }
    }
    return in;
}

ostream& operator<<(ostream& out, const CMatrix& mat) {
    for (int i = 0; i < mat.rows; i++) {
        for (int j = 0; j < mat.cols; j++) {
            out << mat.data[i][j] << "\t";
        }
        out << "\n";
    }
    return out;
}

// Tích 2 ma trận
CMatrix CMatrix::operator*(const CMatrix& other) {
    if (cols != other.rows) {
        cout << "Loi: So cot ma tran 1 khac so hang ma tran 2!\n";
        return CMatrix(0, 0);
    }
    CMatrix kq(rows, other.cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < other.cols; j++) {
            for (int k = 0; k < cols; k++) {
                kq.data[i][j] += data[i][k] * other.data[k][j];
            }
        }
    }
    return kq;
}

// Tích ma trận và vector
SimpleVector CMatrix::operator*(const SimpleVector& vec) {
    if (cols != vec.n) {
        cout << "Loi: So cot ma tran phai bang so chieu cua vector!\n";
        return SimpleVector(0);
    }
    SimpleVector kq(rows); // Vector kết quả có số chiều bằng số hàng của ma trận
    for (int i = 0; i < rows; i++) {
        double sum = 0;
        for (int j = 0; j < cols; j++) {
            sum += data[i][j] * vec.data[j];
        }
        kq.data[i] = sum;
    }
    return kq;
}