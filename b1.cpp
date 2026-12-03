#include <iostream>

using namespace std;

int count_digits(int number) {
    long long n = number;

    if (n == 0) {
        return 1;
    }
    if (n < 0) {
        n = -n;
    }

    int digits = 0;
    while (n > 0) {
        n /= 10;
        digits++;
    }
    return digits;
}

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;
    cout << "digits = " << count_digits(number);
    return 0;
}