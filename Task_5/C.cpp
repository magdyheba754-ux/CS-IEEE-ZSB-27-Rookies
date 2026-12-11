#include <iostream>
#include <vector>
#include<set>
using namespace std;

int main() {
	int n; cin >> n;
	vector<long long>v(n);


	for(int i=0;i<n;i++) {
		cin >> v[i];
	}
	set<int>s(v.begin(), v.end());
	cout << s.size();
}
