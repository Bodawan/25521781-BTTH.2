#include <iostream>
using namespace std;

class CDate {
private:
    int iNgay, iThang, iNam;

    bool LaNamNhuan() {
        return (iNam % 4 == 0 && iNam % 100 != 0) || (iNam % 400 == 0);
    }

    int SoNgayTrongThang() {
        int maxDays = 31;
        if (iThang == 4 || iThang == 6 || iThang == 9 || iThang == 11) {
            maxDays = 30;
        }
        else if (iThang == 2) {
            maxDays = LaNamNhuan() ? 29 : 28;
        }
        return maxDays;
    }

public:
    void Nhap() {
        cout << "Nhap ngay, thang, nam: ";
        cin >> iNgay >> iThang >> iNam;
    }

    void Xuat() {
        cout << iNgay << "/" << iThang << "/" << iNam;
    }

    CDate NgayThangNamTiepTheo() {
        CDate nextDate = *this;
        nextDate.iNgay++;
        if (nextDate.iNgay > nextDate.SoNgayTrongThang()) {
            nextDate.iNgay = 1;
            nextDate.iThang++;
            if (nextDate.iThang > 12) {
                nextDate.iThang = 1;
                nextDate.iNam++;
            }
        }
        return nextDate;
    }
};

int main() {
    CDate date;
    cout << "--- Kiem thu bai 1 ---\n";
    date.Nhap();
    cout << "Ngay vua nhap: ";
    date.Xuat();
    cout << "\nNgay tiep theo: ";
    CDate next = date.NgayThangNamTiepTheo();
    next.Xuat();
    cout << "\n";
    return 0;
}