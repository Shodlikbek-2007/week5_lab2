#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long binary;
    int decimal = 0, i = 0, remainder;

    cout << "Enter a binary number: ";
    cin >> binary;

    while(binary != 0) {
        remainder = binary % 10;
        binary /= 10;
        decimal += remainder * pow(2, i);
        i++;
    }

    cout << "The decimal number is " << decimal;
    return 0;
}