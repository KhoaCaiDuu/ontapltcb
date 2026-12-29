#include <iostream>
#include <string>
using namespace std;

struct HocSinh {
    string HoTen;
    string GioiTinh;
    float DiemToan;
    float DiemVan;
};

void nhapHS(HocSinh &hs) {
    cout << "Ho ten: "; getline(cin, hs.HoTen);
    cout << "Gioi tinh: "; getline(cin, hs.GioiTinh);
    cout << "Diem Toan: "; cin >> hs.DiemToan;
    cout << "Diem Van: "; cin >> hs.DiemVan;
    cin.ignore(); // Quan trong: tranh bi troi lenh getline tiep theo
}

float tinhDTB(HocSinh hs) {
    return (hs.DiemToan * 2 + hs.DiemVan) / 3;
}

int main() {
    HocSinh A, B;
    cout << "Nhap HS A:\n"; nhapHS(A);
    cout << "Nhap HS B:\n"; nhapHS(B);

    float dtbA = tinhDTB(A);
    float dtbB = tinhDTB(B);
    cout << "DTB A: " << dtbA << " | DTB B: " << dtbB << endl;

    if (dtbA > dtbB) cout << "HS cao hon: " << A.HoTen;
    else if (dtbB > dtbA) cout << "HS cao hon: " << B.HoTen;
    else cout << "Hai HS bang diem nhau";

    return 0;
}
