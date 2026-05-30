#include "cPhanSo.h"

int main() {
    cPhanSo a, b;

    cout << "Nhap phan so a:\n";
    cin >> a;

    cout << "\nNhap phan so b:\n";
    cin >> b;

    cout << "\nPhan so a: " << a << endl;
    cout << "Phan so b: " << b << endl;

    // Cộng
    cout << "\na + b = " << a + b << endl;

    // Trừ
    cout << "a - b = " << a - b << endl;

    // Nhân
    cout << "a * b = " << a * b << endl;

    // Chia
    cout << "a / b = " << a / b << endl;

    // So sánh
    if (a == b)
        cout << "\na bang b\n";
    else
        cout << "\na khong bang b\n";

    if (a > b)
        cout << "a lon hon b\n";
    else if (a < b)
        cout << "a nho hon b\n";
    else
        cout << "a bang b\n";

    // Số nguyên như phân số đặc biệt
    cPhanSo c = 5;

    cout << "\nPhan so c tu so nguyen 5: ";
    cout << c << endl;

    return 0;
}
