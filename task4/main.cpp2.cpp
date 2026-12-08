#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a = 0, b = 0;

        for (int i = 2; i <= n / i; i++) {
            if (n % i == 0) {
                a = i;
                n /= i;
                break;
            }
        }

        if (a != 0) {
            for (int i = a + 1; i <= n / i; i++) {
                if (n % i == 0) {
                    b = i;
                    n /= i;
                    break;
                }
            }
        }

        if (b != 0 && n > b)
            cout << "YES\n" << a << " " << b << " " << n << "\n";
        else
            cout << "NO\n";
    }
    return 0;
}
