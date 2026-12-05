// Bài 1: Phân ngưỡng ảnh xám -> ảnh đen trắng
#include <iostream>
using namespace std;

int main() {
    int image[2][3] = {{10, 200, 130}, {255, 0, 128}};   // ảnh xám (0..255)

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            if (image[i][j] > 127)
                image[i][j] = 255;   // trắng
            else
                image[i][j] = 0;     // đen
        }
    }

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++)
            cout << image[i][j] << " ";
        cout << endl;
    }
    return 0;
}
