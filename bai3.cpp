// Bài 3: Tổng và hiệu tuyệt đối qua con trỏ
#include <iostream>
#include <cstdlib>
using namespace std;

void sum_difference(int *value1, int *value2) {
    int a = *value1, b = *value2;   // lưu giá trị gốc trước khi ghi đè
    *value1 = a + b;                // Task 1: tổng -> value1
    *value2 = abs(b - a);           // Task 2: |value2 - value1| -> value2
}

int main() {
    int value1 = 2, value2 = 6;
    sum_difference(&value1, &value2);
    cout << "value1 = " << value1 << endl;   // 8
    cout << "value2 = " << value2 << endl;   // 4
    return 0;
}