#include <iostream>
#include "CMatrix.h"
using namespace std;

int main() {
    CMatrix mat1, mat2;

    cout << "\n Nhap ma tran 1 \n";
    cin >> mat1;

    cout << "\n Nhap ma tran 2 \n";
    cin >> mat2;

    cout << "\nMa tran 1:\n" << mat1;
    cout << "Ma tran 2:\n" << mat2;

    //  Tích hai ma trận
    cout << "\n=> Tich hai ma tran (Mat1 * Mat2):\n";
    CMatrix tichMat = mat1 * mat2;
    cout << tichMat;

    //  Tích ma trận và vector
    cout << "\n Nhap Vector de nhan \n";
    int dim;
    cout << "Nhap so chieu vector: ";
    cin >> dim;
    SimpleVector vec(dim);
    for (int i = 0; i < dim; i++) {
        cout << "Toa do thu " << i + 1 << ": ";
        cin >> vec.data[i];
    }

    cout << "\nVector vua nhap: ";
    vec.inVector();

    cout << "\n=> Tich Ma tran 1 va Vector:\n";
    SimpleVector tichVec = mat1 * vec;
    if (tichVec.n > 0) {
        tichVec.inVector();
    }

    return 0;
}