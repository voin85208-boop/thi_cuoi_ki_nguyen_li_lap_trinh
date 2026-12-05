// Bài 8: Chuyển chữ số 0-5 thành chữ
#include <iostream>
#include <string>
using namespace std;

string digit_text(int number) {
    string result;
    switch (number) {
        case 0: result = "zero";  break;
        case 1: result = "one";   break;
        case 2: result = "two";   break;
        case 3: result = "three"; break;
        case 4: result = "four";  break;
        case 5: result = "five";  break;
        default: result = "invalid number";
    }
    return result;
}

int main() {
    int number = 1;
    cout << "number = " << digit_text(number) << endl;   // one
    return 0;
}