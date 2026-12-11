#include <iostream>
using namespace std;

int main() {
	int n, k; cin >> n >> k;
	int r[300];
	for (int i = 1; i <= 2 * n + 1; i++) {
		cin >> r[i];
	}
	for (int i = 2; i < 2 * n + 1; i++) {
		if (i % 2 == 0) {
			if (k > 0 &&r[i]-1>r[i-1]&&r[i]-1>r[i+1]) {
				r[i] -= 1;
				k -= 1;
			}

		}
	}

	for (int i = 1; i <= 2 * n + 1; i++) {
		cout << r[i]<<" ";
	}
}
