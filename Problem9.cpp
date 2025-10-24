#include <iostream>

using namespace std;

int maxDigit(int n) {
    if (n == 0) {
        return 0;
    }
    int digit = n % 10;
    int maxRest = maxDigit(n / 10);

    if (digit > maxRest) {
        return digit;
    } else {
        return maxRest;
    }
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Maximum digit: " << maxDigit(num) << endl;

    return 0;
}