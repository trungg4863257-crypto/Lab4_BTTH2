#pragma once
#ifndef CPHANSO_H
#define CPHANSO_H

#include <iostream>
using namespace std;

class cPhanSo {
private:
    int tu;
    int mau;

public:
    // Constructor
    cPhanSo(int t = 0, int m = 1);

    // Getter
    int getTu() const;
    int getMau() const;

    // Rút gọn phân số
    void RutGon();

    // Overload toán tử
    cPhanSo operator+(const cPhanSo& other) const;
    cPhanSo operator-(const cPhanSo& other) const;
    cPhanSo operator*(const cPhanSo& other) const;
    cPhanSo operator/(const cPhanSo& other) const;

    bool operator==(const cPhanSo& other) const;
    bool operator>(const cPhanSo& other) const;
    bool operator<(const cPhanSo& other) const;

    // Nhập xuất
    friend istream& operator>>(istream& in, cPhanSo& ps);
    friend ostream& operator<<(ostream& out, const cPhanSo& ps);
};

#endif
