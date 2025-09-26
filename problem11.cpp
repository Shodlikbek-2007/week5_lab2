#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int num;
    int positiveCount = 0, negativeCount = 0, total = 0, count = 0;

    cout << "Enter an integer: ";

    while (cin >> num && num != 0) {
        if (num > 0) {
            positiveCount++;
        } else if (num < 0) {
            negativeCount++;
        }
        total += num;
        count++;
    }

    if (count == 0) {
        cout << "No numbers are entered except 0" << endl;
    } else {
        double average = (total) / count;
        cout << "The number of positives is " << positiveCount << endl;
        cout << "The number of negatives is " << negativeCount << endl;
        cout << "The total is " << total << endl;
        cout << "The average is " << average << endl;
    }

    return 0;
}