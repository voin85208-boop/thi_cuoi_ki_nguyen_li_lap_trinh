// Bài 4: Tính lũy thừa base^exponent
#include <iostream>
using namespace std;

int main() {
    int base = 2;
    int exponent = 3;
    long long result = 1;

    for (int i = 0; i < exponent; i++)
        result *= base;

    cout << "result = " << result << endl;   // 8
    return 0;
}