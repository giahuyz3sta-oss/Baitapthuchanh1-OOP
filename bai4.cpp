#include <iostream>
using namespace std;

// 1. Cấu trúc lưu trữ Ngày, Tháng, Năm
struct Ngay {
    int d; // day
    int m; // month
    int y; // year
};
// 2. Hàm kiểm tra năm nhuận
bool kiemTraNamNhuan(int nam) {
    if ((nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0)) {
        return true;
    }
    return false;
}
// 3. Hàm lấy số ngày tối đa trong một tháng
int laySoNgayTrongThang(int thang, int nam) {
    switch (thang) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            if (kiemTraNamNhuan(nam)) {
                return 29;
            } else {
                return 28;
            }
        default:
            return 0; // Trường hợp nhập sai tháng
    }
}

// 4. Hàm nhập ngày (có kiểm tra tính hợp lệ cơ bản)
void nhapNgay(Ngay &ng) {
    cout << "Nhap ngay: "; cin >> ng.d;
    cout << "Nhap thang: "; cin >> ng.m;
    cout << "Nhap nam: "; cin >> ng.y;
}

// 5. Hàm xuất ngày
void xuatNgay(Ngay ng) {
    cout << ng.d << "/" << ng.m << "/" << ng.y;
}

// 6. Hàm TÌM NGÀY KẾ TIẾP 
Ngay timNgayKeTiep(Ngay hienTai) {
    Ngay ngayMai = hienTai; // Tạo một biến copy từ ngày hiện tại
    int soNgayMax = laySoNgayTrongThang(hienTai.m, hienTai.y);

    ngayMai.d++; // Tăng thêm 1 ngày

    // Xử lý nếu bị "tràn" ngày
    if (ngayMai.d > soNgayMax) {
        ngayMai.d = 1;       // Reset ngày về mùng 1
        ngayMai.m++;         // Tăng lên 1 tháng
        // Xử lý tiếp nếu bị "tràn" tháng (qua năm mới)
        if (ngayMai.m > 12) {
            ngayMai.m = 1;   // Reset tháng về tháng 1
            ngayMai.y++;     // Tăng lên 1 năm
        }
    }
    return ngayMai;
}

int main() {
    Ngay homNay;
    
    cout << "nhap ngay hien tai\n";
    nhapNgay(homNay);
    
    // Tìm ngày kế tiếp
    Ngay ngayMai = timNgayKeTiep(homNay);
    cout << "\n=> Ngay ke tiep la: ";
    xuatNgay(ngayMai);
    cout << endl;
    return 0;
}