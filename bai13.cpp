// Bài 13: Đếm ký tự số và ký tự chữ trong chuỗi
#include <iostream>
#include <string>
using namespace std;

// a) Ký tự số?
bool isDigitChar(char c) {
    return c >= '0' && c <= '9';
}

// b) Ký tự chữ cái?
bool isLetterChar(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

// c) Chương trình chính
int main() {
    string s;
    cout << "Nhap chuoi: ";
    getline(cin, s);

    int countDigit = 0, countLetter = 0;
    for (char c : s) {
        if (isDigitChar(c)) countDigit++;
        if (isLetterChar(c)) countLetter++;
    }

    cout << "So ky tu so: " << countDigit << endl;
    cout << "So ky tu chu: " << countLetter << endl;
    return 0;
}