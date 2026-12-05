// Bài 5: Kiểm tra số nguyên tố
#include <iostream>
using namespace std;

int main() {
    int number = 31;
    bool isPrime = true;

    if (number < 2) isPrime = false;          // 0, 1, số âm không phải số nguyên tố
    else if (number == 2) isPrime = true;     // 2 là số chẵn duy nhất là nguyên tố
    else if (number % 2 == 0) isPrime = false;
    else {
        for (int i = 3; (long long)i * i <= number; i += 2) {
            if (number % i == 0) { isPrime = false; break; }
        }
    }

    if (isPrime) cout << "prime" << endl;
    else cout << "not prime" << endl;
    return 0;
}