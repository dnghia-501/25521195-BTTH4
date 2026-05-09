#pragma once
#include <iostream>
using namespace std;

class CDate {
private:
    int iNgay, iThang, iNam;
public:
    CDate(int d = 1, int m = 1, int y = 1);

    // Kiểm tra năm nhuận
    bool LaNamNhuan(int y);
    // Trả về số ngày trong tháng của một năm cụ thể
    int SoNgayTrongThang(int m, int y);
    // Chuyển ngày về tổng số ngày tính từ mốc (01/01/0001) để tính khoảng cách
    long ToTotalDays() const;
    // Chuyển từ tổng số ngày ngược lại thành CDate
    static CDate FromTotalDays(long totalDays);

    // Nạp chồng toán tử nhập xuất
    friend istream& operator>>(istream& in, CDate& d);
    friend ostream& operator<<(ostream& out, const CDate& d);

    // Cộng, trừ số ngày
    CDate operator+(int days);
    CDate operator-(int days);

    // Tăng, giảm 1 ngày
    CDate& operator++();    // ++d
    CDate operator++(int); // d++
    CDate& operator--();    // --d
    CDate operator--(int); // d--

    // Khoảng cách giữa 2 ngày
    long operator-(const CDate& d);
};