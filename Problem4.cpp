#include <iostream>

using namespace std;

int reverseNumber(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) * 1 + reverseNumber(n / 10);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Reversed number: " << reverseNumber(num) << endl;

    return 0;
}