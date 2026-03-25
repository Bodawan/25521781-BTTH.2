#include <iostream>
#include <cmath>
using namespace std;

class CPhanSo {
private:
    int iTu, iMau;

    int UCLN(int a, int b) {
        a = abs(a); b = abs(b);
        if (b == 0) return a;
        return UCLN(b, a % b);
    }

public:
    CPhanSo(int tu = 0, int mau = 1) : iTu(tu), iMau(mau) {}

    void Nhap() {
        cout << "Nhap tu so: "; cin >> iTu;
        do {
            cout << "Nhap mau so (khac 0): "; cin >> iMau;
        } while (iMau == 0);
    }

    void Xuat() {
        if (iMau == 1) cout << iTu;
        else if (iMau < 0) cout << -iTu << "/" << -iMau;
        else cout << iTu << "/" << iMau;
    }

    void RutGon() {
        int ucln = UCLN(iTu, iMau);
        iTu /= ucln;
        iMau /= ucln;
    }

    CPhanSo Tong(CPhanSo p) {
        CPhanSo kq(iTu * p.iMau + p.iTu * iMau, iMau * p.iMau);
        kq.RutGon();
        return kq;
    }

    CPhanSo Hieu(CPhanSo p) {
        CPhanSo kq(iTu * p.iMau - p.iTu * iMau, iMau * p.iMau);
        kq.RutGon();
        return kq;
    }

    CPhanSo Tich(CPhanSo p) {
        CPhanSo kq(iTu * p.iTu, iMau * p.iMau);
        kq.RutGon();
        return kq;
    }

    CPhanSo Thuong(CPhanSo p) {
        CPhanSo kq(iTu * p.iMau, iMau * p.iTu);
        kq.RutGon();
        return kq;
    }

    // Tra ve 1 neu lon hon, -1 neu nho hon, 0 neu bang
    int SoSanh(CPhanSo p) {
        int t1 = iTu * p.iMau;
        int t2 = p.iTu * iMau;
        if (t1 > t2) return 1;
        if (t1 < t2) return -1;
        return 0;
    }
};

int main() {
    CPhanSo p1, p2;
    cout << "--- Kiem thu bai 2 ---\n";
    cout << "Phan so 1:\n"; p1.Nhap(); p1.RutGon();
    cout << "Phan so 2:\n"; p2.Nhap(); p2.RutGon();

    cout << "\nTong: "; p1.Tong(p2).Xuat();
    cout << "\nHieu: "; p1.Hieu(p2).Xuat();
    cout << "\nTich: "; p1.Tich(p2).Xuat();
    cout << "\nThuong: "; p1.Thuong(p2).Xuat();

    cout << "\nSo sanh p1 va p2: ";
    int ss = p1.SoSanh(p2);
    if (ss == 1) cout << "p1 > p2";
    else if (ss == -1) cout << "p1 < p2";
    else cout << "p1 = p2";
    cout << "\n";
    return 0;
}