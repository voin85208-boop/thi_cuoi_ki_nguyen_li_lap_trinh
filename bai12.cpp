// Bài 12: Hàm kiểm tra số đối xứng
#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    if (n < 0) return false;
    int original = n, reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return original == reversed;
}

int main() {
    int n;
    cout << "Nhap so nguyen: ";
    cin >> n;
    if (isPalindrome(n)) cout << n << " la so doi xung" << endl;
    else cout << n << " khong phai so doi xung" << endl;
    return 0;
}