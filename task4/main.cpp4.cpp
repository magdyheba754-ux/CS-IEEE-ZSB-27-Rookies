#include <iostream>
#include <cmath>
using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long a2 = a;
        a = b;
        b = a2 % b;
    }
    return a;
}

long long lcm(long long a, long long b) {
    return a / gcd(a, b) * b;
}

int main() {
    long long x;
    cin >> x;

    for (long long i = sqrt(x); i >= 1; i--) {
        if (x % i == 0) {
            long long a = i;
            long long b = x / i;
            if (lcm(a, b) == x) {
                cout << a << " " << b;
                return 0;
            }
        }
    }
}
