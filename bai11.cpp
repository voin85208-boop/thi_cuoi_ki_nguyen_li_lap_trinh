// Bài 11: Kiểm tra số hoàn thiện (nhập từ bàn phím)
#include <iostream>
using namespace std;

// Số hoàn thiện: tổng các ước thật sự (không tính chính nó) bằng chính nó. VD: 6, 28
bool isPerfect(int n) {
    if (n < 2) return false;
    int sum = 1;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum += i;
            if (i != n / i) sum += n / i;
        }
    }
    return sum == n;
}

int main() {
    int n;
    cout << "Nhap so nguyen duong: ";
    cin >> n;
    if (isPerfect(n)) cout << n << " la so hoan thien" << endl;
    else cout << n << " khong phai so hoan thien" << endl;
    return 0;
}