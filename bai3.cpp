#include <bits/stdc++.h>
using namespace std;

struct PhanSo{
    int tuSo;
    int mauSo;
};
void nhapPhanSo(PhanSo &ps){
    // Nhap phan so
    cout <<"Nhap tu so: "<<"\n";
    cin >>ps.tuSo;
    do{
        cout <<"Nhap mau so: "<<"\n";
        cin>> ps.mauSo;
        if ( ps.mauSo == 0 ) {
            cout <<"Nhap lai mau so"<<"\n";
        }
    } while ( ps.mauSo == 0);
}
int timUcln(int a, int b){
    // tim uoc chung lon nhat
    a = abs(a);
    b = abs(b);
    if ( b == 0) return a;
    return timUcln(b, a%b);
}
void rutGonPhanSo(PhanSo &ps){
    // Dung de rut gon phan so
    if(ps.tuSo == 0){
        ps.mauSo = 1;
        return;
    }
    int ucln = timUcln(ps.tuSo, ps.mauSo);
    ps.tuSo /= ucln;
    ps.mauSo /= ucln;
    if (ps.mauSo < 0){
        ps.tuSo = -ps.tuSo;
        ps.mauSo = -ps.mauSo;
    }
}
void xuatPhanSo(PhanSo ps){
    // Output fraction
    cout << ps.tuSo << "/" << ps.mauSo;
}
PhanSo tinhTong(PhanSo ps1, PhanSo ps2) {
    // tim tong
    PhanSo kq;
    kq.tuSo = (ps1.tuSo * ps2.mauSo) + (ps2.tuSo * ps1.mauSo);
    kq.mauSo = ps1.mauSo * ps2.mauSo;
    rutGonPhanSo(kq); // Rút gọn trước khi trả về
    return kq;
}

PhanSo tinhHieu(PhanSo ps1, PhanSo ps2) {
    // tim hieu
    PhanSo kq;
    kq.tuSo = (ps1.tuSo * ps2.mauSo) - (ps2.tuSo * ps1.mauSo);
    kq.mauSo = ps1.mauSo * ps2.mauSo;
    rutGonPhanSo(kq);
    return kq;
}

PhanSo tinhTich(PhanSo ps1, PhanSo ps2) {
    //tinh tich
    PhanSo kq;
    kq.tuSo = ps1.tuSo * ps2.tuSo;
    kq.mauSo = ps1.mauSo * ps2.mauSo;
    rutGonPhanSo(kq);
    return kq;
}

PhanSo tinhThuong(PhanSo ps1, PhanSo ps2) {
    // Tinh thuong
    PhanSo kq;
    // Nhân nghịch đảo: tử nhân mẫu, mẫu nhân tử
    kq.tuSo = ps1.tuSo * ps2.mauSo;
    kq.mauSo = ps1.mauSo * ps2.tuSo;
    
    // Nếu tử số của ps2 = 0 thì phép chia không hợp lệ (mẫu của kết quả sẽ = 0)
    if (kq.mauSo == 0) {
        cout << "[Loi: Khong the chia cho 0] ";
        kq.tuSo = 0;
        kq.mauSo = 1;
        return kq;
    }
    
    rutGonPhanSo(kq);
    return kq;
}

int main() {
    PhanSo ps1, ps2;
    
    cout << " NHAP PHAN SO 1 \n";
    nhapPhanSo(ps1);
    cout << " NHAP PHAN SO 2 \n";
    nhapPhanSo(ps2);
    
    cout << "\n KET QUA \n";
    
    cout << "Tong = ";
    xuatPhanSo(tinhTong(ps1, ps2));
    cout << endl;
    
    cout << "Hieu = ";
    xuatPhanSo(tinhHieu(ps1, ps2));
    cout << endl;
    
    cout << "Tich = ";
    xuatPhanSo(tinhTich(ps1, ps2));
    cout << endl;
    
    cout << "Thuong = ";
    xuatPhanSo(tinhThuong(ps1, ps2));
    cout << endl;
    return 0;
}
