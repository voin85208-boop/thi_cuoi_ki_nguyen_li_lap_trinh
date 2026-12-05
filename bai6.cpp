// Bài 6: Chuyển số thập phân sang nhị phân
#include <iostream>
using namespace std;

int main() {
    int decimal = 10;
    long long binary = 0, place = 1;
    int n = decimal;

    if (n == 0) binary = 0;
    while (n > 0) {
        binary += (n % 2) * place;   // số dư ghép từ dưới lên
        place *= 10;
        n /= 2;
    }

    cout << "binary = " << binary << endl;   // 1010
    return 0;
}