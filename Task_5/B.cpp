#include <iostream>
#include <vector>
using namespace std;

int main() {
	long long n; cin >> n;
	vector<long long>sum1;
	vector<long long>sum2;

	long long sum = n * (n + 1) / 2;
	if (sum % 2 == 0) {
		cout << "YES" << endl;
		long long target = sum / 2;
		for (long long i = n; i >= 1; i--) {
			if (i <= target) {
				sum1.push_back(i);
				target -= i;
			}
			else {
				sum2.push_back(i);
			}
		}
	}
	else {
		cout << "NO" << endl;
		return 0;
	}

	cout << sum1.size() << endl;
	for (auto x : sum1) {
		cout << x << " ";
	}
	cout << endl;

	cout << sum2.size() << endl;
	for (auto y : sum2) {
		cout << y << " ";
	}
	cout << endl;
}
