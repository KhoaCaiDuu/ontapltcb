#include <iostream>
using namespace std;

int main() {
    float km, tien = 0;
    cout << "Nhap so km: ";
    cin >> km;

    if (km <= 1) {
        tien = km * 15000;
    } else if (km <= 5) {
        tien = 15000 + (km - 1) * 13500;
    } else {
        tien = 15000 + 4 * 13500 + (km - 5) * 11000;
    }

    if (km > 120) {
        tien = tien * 0.9; // giam 10%
    }

    cout << "Tien taxi: " << tien << " VND";
    return 0;
}
