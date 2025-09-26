#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int f = 2; n > 1; f++) {
        while (n % f == 0) {
            cout << f << " ";
            n /= f;
        }
    }

    return 0;
}