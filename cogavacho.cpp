#include <iostream>
using namespace std;

int main() {
    int n, m; // n: tong con, m: tong chan
    cin >> n >> m;
    for (int ga = 0; ga <= n; ga++) {
        int cho = n - ga;
        if (ga * 2 + cho * 4 == m) {
            cout << "Ga: " << ga << ", Cho: " << cho;
            break;
        }
    }
    return 0;
}
