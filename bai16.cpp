// Bài 16: Sắp xếp 2 số giảm dần, 3 số tăng dần, 3 số giảm dần
#include <iostream>
using namespace std;

void swapInt(int &a, int &b) {
    int t = a; a = b; b = t;
}

// 2 số giảm dần
void sort2Desc(int &a, int &b) {
    if (a < b) swapInt(a, b);
}

// 3 số tăng dần
void sort3Asc(int &a, int &b, int &c) {
    if (a > b) swapInt(a, b);
    if (a > c) swapInt(a, c);
    if (b > c) swapInt(b, c);
}

// 3 số giảm dần
void sort3Desc(int &a, int &b, int &c) {
    if (a < b) swapInt(a, b);
    if (a < c) swapInt(a, c);
    if (b < c) swapInt(b, c);
}

int main() {
    int a, b, c;

    cout << "Nhap 2 so: ";
    cin >> a >> b;
    sort2Desc(a, b);
    cout << "2 so giam dan: " << a << " " << b << endl;

    cout << "Nhap 3 so: ";
    cin >> a >> b >> c;
    sort3Asc(a, b, c);
    cout << "3 so tang dan: " << a << " " << b << " " << c << endl;

    cout << "Nhap 3 so: ";
    cin >> a >> b >> c;
    sort3Desc(a, b, c);
    cout << "3 so giam dan: " << a << " " << b << " " << c << endl;
    return 0;
}