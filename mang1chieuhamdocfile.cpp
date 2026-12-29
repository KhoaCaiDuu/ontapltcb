#include <iostream>
#include <fstream>
using namespace std;

void nhapMang(float a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "b[" << i << "] = ";
        cin >> a[i];
    }
}

float tongDoan(float a[], int h, int k) {
    float tong = 0;
    for (int i = h; i <= k; i++) {
        tong += a[i];
    }
    return tong;
}

float maxAmChan(float a[], int n) {
    float maxAm = 0;
    for (int i = 0; i < n; i += 2) {
        if (a[i] < 0 && (maxAm == 0 || a[i] > maxAm)) {
            maxAm = a[i];
        }
    }
    return maxAm;
}

void inViTriMaxAmChan(float a[], int n) {
    float m = maxAmChan(a, n);
    if (m == 0) {
        cout << "Khong co so am o vi tri chan.\n";
    } else {
        cout << "Max am chan: " << m << "\nVi tri: ";
        for (int i = 0; i < n; i++) {
            if (a[i] == m) cout << i << " ";
        }
        cout << endl;
    }
}

void ghiFile(float a[], int n) {
    ofstream f("soThuc.txt");
    f << n << endl;
    for (int i = 0; i < n; i++) {
        f << a[i] << " ";
    }
    f.close();
}

float docFileTBC() {
    ifstream f("soThuc.txt");
    int n;
    f >> n;
    float x, tong = 0;
    for (int i = 0; i < n; i++) {
        f >> x;
        tong += x;
    }
    f.close();
    return (n > 0) ? (tong / n) : 0;
}

int main() {
    int n, h, k;
    float b[100];
    cout << "Nhap n: "; cin >> n;
    nhapMang(b, n);

    cout << "Nhap h, k: "; cin >> h >> k;
    cout << "Tong [h..k]: " << tongDoan(b, h, k) << endl;

    inViTriMaxAmChan(b, n);

    ghiFile(b, n);
    cout << "TBC tu file: " << docFileTBC() << endl;
    return 0;
}
