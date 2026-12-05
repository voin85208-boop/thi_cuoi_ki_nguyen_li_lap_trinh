// Bài 10: Máy tính cộng, trừ, nhân, chia
#include <cstdio>
using namespace std;

double add(double a, double b)    { return a + b; }
double sub(double a, double b)    { return a - b; }
double mul(double a, double b)    { return a * b; }
double divide(double a, double b) { return a / b; }

double test(double number1, char operate, double number2) {
    switch (operate) {
        case '+': return add(number1, number2);
        case '-': return sub(number1, number2);
        case '*': return mul(number1, number2);
        case '/': return divide(number1, number2);
        default:  return -1;
    }
}

int main() {
    printf("%f\n", test(7.9, '+', 6.2));   // 14.100000
    printf("%f\n", test(7.9, '-', 6.2));   // 1.700000
    printf("%f\n", test(7.9, '*', 6.2));   // 48.980000
    printf("%f\n", test(7.9, '/', 6.2));   // 1.274194
    printf("%f\n", test(7.9, '=', 6.2));   // -1.000000
    return 0;
}