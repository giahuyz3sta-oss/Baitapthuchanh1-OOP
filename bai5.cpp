#include <iostream>
#include <string>
using namespace std;

// 1. Khai báo cấu trúc Học sinh
struct HocSinh {
    string hoTen;
    float diemToan;
    float diemVan;
    float diemTB;
};
// 2. Hàm nhập thông tin 
void nhapHocSinh(HocSinh &hs) {
    cout << "Nhap ho ten hoc sinh: ";
    // Dùng getline để đọc được toàn bộ chuỗi có khoảng trắng
    getline(cin, hs.hoTen);
    cout << "Nhap diem Toan: ";
    cin >> hs.diemToan;
    cout << "Nhap diem Van: ";
    cin >> hs.diemVan;
}
// 3. Hàm tính điểm trung bình
void tinhDiemTB(HocSinh &hs) {
    // Ép kiểu 2.0 để đảm bảo phép chia trả về số thập phân chính xác
    hs.diemTB = (hs.diemToan + hs.diemVan) / 2.0;
}
// 4. Hàm xuất thông tin
void xuatHocSinh(HocSinh hs) {
    cout << "Ho va ten: " << hs.hoTen << endl;
    cout << "Diem Toan: " << hs.diemToan << " | Diem Van: " << hs.diemVan << endl;
    cout << "Diem trung binh: " << hs.diemTB << endl;
}
int main() {
    HocSinh hs1; // Tạo một "hồ sơ" học sinh tên là hs1
    cout << "nhap thong tin hoc sinh\n";
    nhapHocSinh(hs1);
    // Gọi hàm tính điểm để cập nhật điểm TB vào trong struct
    tinhDiemTB(hs1);
    cout << "\nKet qua\n";
    xuatHocSinh(hs1);
    return 0;
}