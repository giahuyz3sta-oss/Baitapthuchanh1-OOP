#include <bits/stdc++.h>
using namespace std;
struct phanSo{
    // Dùng struct để gom nhóm dữ liệu.
    int tuSo;
    int mauSo;
};
int Ucln(int a, int b){
    // Đầu vào gồm 2 số a,b;
    // Đầu ra là ước chung nhỏ nhất của 2 số a, b
    // hàm Ucln này sử dụng đệ quy.
    a=abs(a);
    b=abs(b);
    if(b==0) return a;
    return Ucln(b, a%b);
}
void nhapPhanSo(phanSo &ps){
    // Đây là hàm nhập phân số.
    cout <<"Nhap tu so: ";
    cin>>ps.tuSo;
    do {
        cout <<"Nhap mau so: ";
        cin>>ps.mauSo;
        if(ps.mauSo == 0){
            cout <<"Nhap lai mai so"<<"\n";
        }
    } while (ps.mauSo == 0 );
}
void rgphanSo(phanSo &ps){
    //Dùng để rút gọn phân số
    if ( ps.tuSo == 0 ){
        ps.mauSo = 1;
        return;
    }
    int ucln = Ucln(ps.tuSo, ps.mauSo);
    ps.tuSo = ps.tuSo / ucln;
    ps.mauSo = ps.mauSo / ucln;
    if(ps.mauSo < 0){
        ps.tuSo = -ps.tuSo;
        ps.mauSo = -ps.mauSo;
    }
}
void xuat(phanSo ps){
    // Dùng để xuất phân số.
    if(ps.mauSo == 1){
        cout << ps.tuSo << endl;
    } else{
        cout << ps.tuSo << "/" << ps.mauSo << "\n";
    }
}
int main(){
    phanSo a;
    nhapPhanSo(a);
    rgphanSo(a);
    xuat(a);
    return 0;
}
