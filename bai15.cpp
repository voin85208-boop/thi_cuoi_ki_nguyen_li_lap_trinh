// Bài 15: Tính số ngày kể từ ngày đầu tiên trong năm
#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

// Trả về ngày thứ mấy trong năm (1/1 là ngày thứ 1)
int dayOfYear(int day, int month, int year) {
    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (isLeapYear(year)) daysInMonth[1] = 29;

    int total = day;
    for (int m = 0; m < month - 1; m++)
        total += daysInMonth[m];
    return total;
}

int main() {
    int d, m, y;
    cout << "Nhap ngay thang nam: ";
    cin >> d >> m >> y;
    int n = dayOfYear(d, m, y);
    cout << "Ngay thu " << n << " trong nam" << endl;
    cout << "Cach ngay dau tien cua nam " << n - 1 << " ngay" << endl;
    return 0;
}