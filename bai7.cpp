// Bài 7: Kiểm tra số đối xứng (palindrome)
#include <iostream>
using namespace std;

int main() {
    int number = 212;
    int temp = number, reversed = 0;

    while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }

    if (number >= 0 && reversed == number) cout << "is palindrome" << endl;
    else cout << "not a palindrome" << endl;
    return 0;
}