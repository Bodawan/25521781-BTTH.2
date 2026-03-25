#include <iostream>
using namespace std;

class CSoPhuc {
private:
    float iThuc, iAo;

public:
    CSoPhuc(float thuc = 0, float ao = 0) : iThuc(thuc), iAo(ao) {}

    void Nhap() {
        cout << "Nhap phan thuc: "; cin >> iThuc;
        cout << "Nhap phan ao: "; cin >> iAo;
    }

    void Xuat() {
        if (iAo >= 0) cout << iThuc << " + " << iAo << "i";
        else cout << iThuc << " - " << -iAo << "i";
    }

    CSoPhuc Tong(CSoPhuc sp) {
        return CSoPhuc(iThuc + sp.iThuc, iAo + sp.iAo);
    }

    CSoPhuc Hieu(CSoPhuc sp) {
        return CSoPhuc(iThuc - sp.iThuc, iAo - sp.iAo);
    }

    CSoPhuc Tich(CSoPhuc sp) {
        float thuc = iThuc * sp.iThuc - iAo * sp.iAo;
        float ao = iThuc * sp.iAo + iAo * sp.iThuc;
        return CSoPhuc(thuc, ao);
    }

    CSoPhuc Thuong(CSoPhuc sp) {
        float mau = sp.iThuc * sp.iThuc + sp.iAo * sp.iAo;
        if (mau == 0) {
            cout << "Loi chia cho 0! Tra ve so phuc (0+0i).";
            return CSoPhuc(0, 0);
        }
        float thuc = (iThuc * sp.iThuc + iAo * sp.iAo) / mau;
        float ao = (iAo * sp.iThuc - iThuc * sp.iAo) / mau;
        return CSoPhuc(thuc, ao);
    }
};

int main() {
    CSoPhuc sp1, sp2;
    cout << "--- Kiem thu bai 3 ---\n";
    cout << "So phuc 1:\n"; sp1.Nhap();
    cout << "So phuc 2:\n"; sp2.Nhap();

    cout << "\nTong: "; sp1.Tong(sp2).Xuat();
    cout << "\nHieu: "; sp1.Hieu(sp2).Xuat();
    cout << "\nTich: "; sp1.Tich(sp2).Xuat();
    cout << "\nThuong: "; sp1.Thuong(sp2).Xuat();
    cout << "\n";
    return 0;
}