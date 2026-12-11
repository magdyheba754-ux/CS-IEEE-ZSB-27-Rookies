#include <iostream>
#include <string>
using namespace std;

int main() {
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		string s; cin >> s;
		int count = 0;
		bool seen[26] = { false };

		for (char c:s) {
			if (!seen[c-'A']) {
				count += 2;
				seen[c - 'A'] = true;
			}
			else { count++; }

		}
		cout << count<<endl;
	}
}
