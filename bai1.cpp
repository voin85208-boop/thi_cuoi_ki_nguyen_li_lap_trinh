// Bài 1: Phân ngưỡng ảnh xám -> ảnh đen trắng (đọc/ghi BMP, KHÔNG cần OpenCV)
// Cách dùng:
//   1. Để input.bmp cùng thư mục với file .exe
//   2. Chạy chương trình -> tạo ra output.bmp (Windows sẽ tự mở ảnh)
#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
using namespace std;

int main() {
    // ---------- 1. Đọc file input.bmp ----------
    ifstream fin("input.bmp", ios::binary);
    if (!fin) {
        cout << "Khong mo duoc input.bmp!" << endl;
        return 1;
    }
    vector<unsigned char> d((istreambuf_iterator<char>(fin)), istreambuf_iterator<char>());
    fin.close();

    int offset = d[10] | (d[11] << 8) | (d[12] << 16) | (d[13] << 24);
    int width  = d[18] | (d[19] << 8) | (d[20] << 16) | (d[21] << 24);
    int height = d[22] | (d[23] << 8) | (d[24] << 16) | (d[25] << 24);
    int bpp    = d[28] | (d[29] << 8);
    if (bpp != 24 && bpp != 8) {
        cout << "Chi doc duoc BMP 24-bit hoac 8-bit!" << endl;
        return 1;
    }
    int rowSize = ((width * bpp + 31) / 32) * 4;

    // ---------- 2. Đưa vào mảng 2 chiều image (ảnh xám 0..255) ----------
    vector<vector<int>> image(height, vector<int>(width));
    for (int i = 0; i < height; i++) {
        int srcRow = height - 1 - i;                  // BMP lưu từ dưới lên
        for (int j = 0; j < width; j++) {
            if (bpp == 24) {
                int b = d[offset + srcRow * rowSize + j * 3];
                int g = d[offset + srcRow * rowSize + j * 3 + 1];
                int r = d[offset + srcRow * rowSize + j * 3 + 2];
                image[i][j] = (r + g + b) / 3;
            } else {
                image[i][j] = d[offset + srcRow * rowSize + j];
            }
        }
    }

    // ---------- 3. PHÂN NGƯỠNG (phần chính của bài) ----------
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            if (image[i][j] > 70)
                image[i][j] = 255;   // trắng
            else
                image[i][j] = 0;     // đen
        }
    }

    // ---------- 4. Ghi ra output.bmp (24-bit) ----------
    int outRow = ((width * 24 + 31) / 32) * 4;
    int dataSize = outRow * height;
    vector<unsigned char> o(54 + dataSize, 0);
    o[0] = 'B'; o[1] = 'M';
    int fileSize = 54 + dataSize;
    for (int k = 0; k < 4; k++) {
        o[2 + k]  = (fileSize >> (8 * k)) & 255;
        o[18 + k] = (width >> (8 * k)) & 255;
        o[22 + k] = (height >> (8 * k)) & 255;
        o[34 + k] = (dataSize >> (8 * k)) & 255;
    }
    o[10] = 54; o[14] = 40; o[26] = 1; o[28] = 24;
    for (int i = 0; i < height; i++) {
        int dstRow = height - 1 - i;
        for (int j = 0; j < width; j++) {
            for (int k = 0; k < 3; k++)
                o[54 + dstRow * outRow + j * 3 + k] = image[i][j];
        }
    }
    ofstream fout("output.bmp", ios::binary);
    fout.write((char*)&o[0], o.size());
    fout.close();

    cout << "Xong! Da tao output.bmp (" << width << "x" << height << ")" << endl;

#ifdef _WIN32
    system("start output.bmp");   // Windows: tự mở ảnh kết quả
#endif
    return 0;
}
