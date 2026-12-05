// Bài 9: Gán số nhỏ hơn thành -1 (tham chiếu)
#include <iostream>
using namespace std;

void minimum(int &number1, int &number2) {
    if (number1 < number2) number1 = -1;
    else if (number2 < number1) number2 = -1;
    else { number1 = -1; number2 = -1; }   // bằng nhau -> cả hai = -1
}

int main() {
    int number1 = 6;
    int number2 = 2;
    minimum(number1, number2);
    cout << "number1 = " << number1 << endl;   // 6
    cout << "number2 = " << number2 << endl;   // -1
    return 0;
}