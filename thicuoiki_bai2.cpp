// Bài 2: Tính diện tích hình chữ nhật bằng con trỏ
#include <iostream>
using namespace std;

void area(double *length, double *width, double *result) {
    *result = (*length) * (*width);
}

int main() {
    double length = 4.5, width = 6.7, result = 0;
    area(&length, &width, &result);
    cout << "result = " << result << endl;   // 30.15
    return 0;
}