#include <iostream>
using namespace std;

int main() {
    double rent = 1000;
    double total = 0;

    for(int year = 1; year <= 5; year++) {
        cout << "Year " << year << ": $" << rent << "/month" << endl;
        total += rent * 12;
        rent = rent * 1.03;
    }

    cout << "Total for 5 years: $" << total;
    return 0;
}