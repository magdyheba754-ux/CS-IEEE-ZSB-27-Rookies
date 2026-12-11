#include <iostream>
using namespace std;

int main() {

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        int count1 = 0;

        for (int l = 0; l <= n; l += 4) {
            if ((n - l) % 2 == 0) {
                count1++;
            }
        }

        cout << count1 << "\n";
    }
}
