#include <iostream>
using namespace std;

int main() {
    char c;
    cout << "Nhap 1 ky tu: ";
    cin >> c;

    if (c >= 'A' && c <= 'Z') cout << "Chu in hoa";
    else if (c >= 'a' && c <= 'z') cout << "Chu thuong";
    else if (c >= '0' && c <= '9') cout << "Chu so";
    else cout << "Ky tu dac biet";

    return 0;
}
