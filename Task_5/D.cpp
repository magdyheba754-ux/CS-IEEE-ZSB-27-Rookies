#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
	long long n, x;
	cin >> n >> x;

	vector<long long> v(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> v[i];
	}

	map<long long, int> mp;
	for (int i = 1; i <= n; i++) {
		long long s = x - v[i];
		if (mp.count(s)) {
			cout << mp[s] << " " << i << endl;
			return 0;
		}
		mp[v[i]] = i;
	}

	cout << "IMPOSSIBLE" << endl;
	return 0;
}
