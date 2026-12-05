// Bài 14: Đếm ký tự in hoa và in thường trong chuỗi
#include <iostream>
#include <string>
using namespace std;

// a) Ký tự in hoa?
bool isUpperChar(char c) {
    return c >= 'A' && c <= 'Z';
}

// b) Ký tự in thường?
bool isLowerChar(char c) {
    return c >= 'a' && c <= 'z';
}

// c) Chương trình chính (dùng 2 hàm ở trên)
int main() {
    string s;
    cout << "Nhap chuoi: ";
    getline(cin, s);

    int countUpper = 0, countLower = 0;
    for (char c : s) {
        if (isUpperChar(c)) countUpper++;
        if (isLowerChar(c)) countLower++;
    }

    cout << "So ky tu in hoa: " << countUpper << endl;
    cout << "So ky tu in thuong: " << countLower << endl;
    return 0;
}