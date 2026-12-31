#include <iostream>
#include <iomanip>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

const double THUE = 0.08;   // hằng số, không thể bị sửa

bool hopLe(int q, double p) {
    return q >= 1 && q <= 100 && p >= 0;
}

double tinhTamTinh(int q, double p) {
    return q * p;
}

double tinhVAT(double tamTinh) {
    return tamTinh * THUE;
}

void tinhKetQua(double tamTinh, double &vat, double &tong) {
    vat = tinhVAT(tamTinh);
    tong = tamTinh + vat;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int q;                  // biến cục bộ của main
    double p;

    cout << "Nhập số lượng q: ";
    if (!(cin >> q)) {
        cout << "Lỗi: dữ liệu không phải số!\n";
        return 1;
    }
    cout << "Nhập đơn giá p: ";
    if (!(cin >> p)) {
        cout << "Lỗi: dữ liệu không phải số!\n";
        return 1;
    }
    if (!hopLe(q, p)) {
        cout << "Lỗi: q phải từ 1 đến 100 và p >= 0!\n";
        return 1;
    }

    double tamTinh = tinhTamTinh(q, p);
    double vat = 0, tong = 0;

    cout << fixed << setprecision(0);
    cout << "Trước khi gọi tinhKetQua: VAT = " << vat << ", Tổng = " << tong << "\n";
    tinhKetQua(tamTinh, vat, tong);
    cout << "Sau khi gọi tinhKetQua:   VAT = " << vat << ", Tổng = " << tong << "\n";
    cout << "Tạm tính = " << tamTinh << "\n";
    return 0;
}