#include <iostream>
#include <cmath> // de dung sqrt()
using namespace std;

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    int can = sqrt(n);
    if (can * can == n) {
        cout << n << " la so chinh phuong";
    } else {
        cout << n << " khong phai so chinh phuong";
    }
    return 0;
}
