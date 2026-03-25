#include <iostream>
#include <iomanip> 
using namespace std;

class CGioPhutGiay {
private:
    int iGio, iPhut, iGiay;

public:
    
    CGioPhutGiay(int gio = 0, int phut = 0, int giay = 0) {
        iGio = gio;
        iPhut = phut;
        iGiay = giay;
    }

    void Nhap() {
        do {
            cout << "Nhap gio (0 - 23): ";
            cin >> iGio;
        } while (iGio < 0 || iGio > 23);

        do {
            cout << "Nhap phut (0 - 59): ";
            cin >> iPhut;
        } while (iPhut < 0 || iPhut > 59);

        do {
            cout << "Nhap giay (0 - 59): ";
            cin >> iGiay;
        } while (iGiay < 0 || iGiay > 59);
    }

    void Xuat() {
        
        cout << setfill('0') << setw(2) << iGio << ":"
            << setfill('0') << setw(2) << iPhut << ":"
            << setfill('0') << setw(2) << iGiay;
    }

    
    CGioPhutGiay TinhCongThemMotGiay() {
        CGioPhutGiay thoiGianMoi = *this;
        thoiGianMoi.iGiay++;

        if (thoiGianMoi.iGiay >= 60) {
            thoiGianMoi.iGiay = 0;
            thoiGianMoi.iPhut++;

            if (thoiGianMoi.iPhut >= 60) {
                thoiGianMoi.iPhut = 0;
                thoiGianMoi.iGio++;

                if (thoiGianMoi.iGio >= 24) {
                    thoiGianMoi.iGio = 0; 
                }
            }
        }
        return thoiGianMoi;
    }
};

int main() {
    CGioPhutGiay tg;
    cout << "--- Kiem thu bai 4 ---\n";

    
    tg.Nhap();

    
    cout << "Thoi gian ban vua nhap la: ";
    tg.Xuat();
    cout << endl;

    
    CGioPhutGiay tgSau1Giay = tg.TinhCongThemMotGiay();
    cout << "Thoi gian sau khi cong them 1 giay la: ";
    tgSau1Giay.Xuat();
    cout << endl;

    return 0;
}