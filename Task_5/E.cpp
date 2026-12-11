#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
	long long n;
	cin >> n;

	vector<long long> v(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> v[i];
	}

	stack<long long> s;
	for (int i = 1; i <= n; i++) {
		while (!s.empty() && v[s.top()] >= v[i]) {
			s.pop();
		}
		if (s.empty()) {
			cout << "0" << " ";
		}
		else {
			cout << s.top() << " ";
		}
		s.push(i);
	}
	cout << endl;
}

