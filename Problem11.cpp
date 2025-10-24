#include <iostream>

using namespace std;

bool isPrime(int n, int i = 2) {
    if (n <= 1) {
        return false;
    }
    if (i * i > n) {
        return true;
    }
    if (n % i == 0) {
        return false;
    }
    return isPrime(n, i + 1);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (isPrime(num)) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }

    return 0;
}