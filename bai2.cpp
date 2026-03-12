#include <iostream>
using namespace std;

// 1. Cấu trúc Phân số
struct PhanSo {
    int tuSo;
    int mauSo;
};
// 2. Hàm nhập phân số
void nhapPhanSo(PhanSo &ps) {
    cout << "Nhap tu so: ";
    cin >> ps.tuSo;
    do {
        cout << "Nhap mau so (khac 0): ";
        cin >> ps.mauSo;
        if (ps.mauSo == 0) {
            cout << "Mau so khong the bang 0. Vui long nhap lai!\n";
        }
    } while (ps.mauSo == 0);
}
// 3. Hàm xuất phân số
void xuatPhanSo(PhanSo ps) {
    cout << ps.tuSo << "/" << ps.mauSo;
}
// 4. Hàm so sánh và trả về phân số lớn nhất
PhanSo timPhanSoLonNhat(PhanSo ps1, PhanSo ps2) {
    // Ép kiểu sang (double) để máy tính hiểu đây là phép chia số thực (lấy phần thập phân)
    // Nếu không ép kiểu, máy tính sẽ chia lấy nguyên (VD: 1/2 = 0) dẫn đến sai số.
    double giaTri1 = (double)ps1.tuSo / ps1.mauSo;
    double giaTri2 = (double)ps2.tuSo / ps2.mauSo;

    if (giaTri1 > giaTri2) {
        return ps1;
    } else {
        return ps2; // Nếu bằng nhau thì trả về ps2 (hoặc ps1 đều được)
    }
}

int main() {
    PhanSo ps1, ps2;
    cout << "nhap phan so thu nhat\n";
    nhapPhanSo(ps1);
    
    cout << "nhap phan so thu 2\n";
    nhapPhanSo(ps2);
    
    // Gọi hàm tìm phân số lớn nhất và lưu vào một biến kết quả
    PhanSo max = timPhanSoLonNhat(ps1, ps2);
    
    cout << "\n=> Phan so lon nhat la: ";
    xuatPhanSo(max);
    cout << endl;
    
    return 0;
}