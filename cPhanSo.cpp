#include "cPhanSo.h"

// Hàm tìm UCLN
int UCLN(int a, int b) {
    a = abs(a);
    b = abs(b);

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }

    return a;
}

// Constructor
cPhanSo::cPhanSo(int t, int m) {
    tu = t;
    mau = (m == 0) ? 1 : m;

    RutGon();
}

// Getter
int cPhanSo::getTu() const {
    return tu;
}

int cPhanSo::getMau() const {
    return mau;
}

// Rút gọn
void cPhanSo::RutGon() {
    int ucln = UCLN(tu, mau);

    tu /= ucln;
    mau /= ucln;

    // Đưa dấu âm lên tử
    if (mau < 0) {
        tu = -tu;
        mau = -mau;
    }
}

// Phép cộng
cPhanSo cPhanSo::operator+(const cPhanSo& other) const {
    return cPhanSo(
        tu * other.mau + other.tu * mau,
        mau * other.mau
    );
}

// Phép trừ
cPhanSo cPhanSo::operator-(const cPhanSo& other) const {
    return cPhanSo(
        tu * other.mau - other.tu * mau,
        mau * other.mau
    );
}

// Phép nhân
cPhanSo cPhanSo::operator*(const cPhanSo& other) const {
    return cPhanSo(
        tu * other.tu,
        mau * other.mau
    );
}

// Phép chia
cPhanSo cPhanSo::operator/(const cPhanSo& other) const {
    return cPhanSo(
        tu * other.mau,
        mau * other.tu
    );
}

// So sánh ==
bool cPhanSo::operator==(const cPhanSo& other) const {
    return tu == other.tu &&
        mau == other.mau;
}

// So sánh >
bool cPhanSo::operator>(const cPhanSo& other) const {
    return tu * other.mau >
        other.tu * mau;
}

// So sánh <
bool cPhanSo::operator<(const cPhanSo& other) const {
    return tu * other.mau <
        other.tu * mau;
}

// Nhập
istream& operator>>(istream& in, cPhanSo& ps) {
    cout << "Nhap tu so: ";
    in >> ps.tu;

    do {
        cout << "Nhap mau so: ";
        in >> ps.mau;

        if (ps.mau == 0)
            cout << "Mau so phai khac 0!\n";

    } while (ps.mau == 0);

    ps.RutGon();

    return in;
}

// Xuất
ostream& operator<<(ostream& out, const cPhanSo& ps) {
    out << ps.tu << "/" << ps.mau;
    return out;
}
