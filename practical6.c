#include <iostream>
using namespace std;

long long sumOfDigits(long long n) {
    if (n == 0) return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

long long digitalRoot(long long n) {
    if (n < 10) return n;
    return digitalRoot(sumOfDigits(n));
}

int main() {
    long long n;
    cin >> n;
    cout << sumOfDigits(n) << " " << digitalRoot(n) << endl;
    return 0;
}
