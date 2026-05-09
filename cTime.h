#pragma once
#include <iostream>
using namespace std;

class CTime {
private:
    int iGio, iPhut, iGiay;
public:
    // Khởi tạo mặc định
    CTime(int g = 0, int p = 0, int s = 0);

    // Chuẩn hóa thời gian (về đúng định dạng 0-23h, 0-59p, 0-59s)
    void ChuanHoa();

    // Nạp chồng toán tử nhập xuất 
    friend istream& operator>>(istream& in, CTime& t);
    friend ostream& operator<<(ostream& out, const CTime& t);

    // Cộng, trừ thêm một số nguyên giây 
    CTime operator+(int s);
    CTime operator-(int s);

    // Tăng, giảm 1 giây (Tiền tố và Hậu tố) 
    CTime& operator++();    // ++t
    CTime operator++(int); // t++
    CTime& operator--();    // --t
    CTime operator--(int); // t--

    // Hàm hỗ trợ in đồng hồ ở góc màn hình 
    void VeDongHo();
};

