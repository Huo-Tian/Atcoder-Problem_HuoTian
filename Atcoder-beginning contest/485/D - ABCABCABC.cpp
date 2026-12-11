#include <bits/stdc++.h>
using namespace std;

int n;
string s;

int main() {
	cin >> n;
	cin >> s;
	s = " " + s;
	int ans = 0;
	for(int i = 3; i <= n - 2; i ++) {
		for(int j = i + 3; j <= n - 2; j ++) {
			string a1, a2, a3;
			a1 = s.substr(1, i);
			a2 = s.substr(i + 1, j - i);
			a3 = s.substr(j + 1, n - j);
			if((a1.find('A') != string::npos && a1.find('B') != string::npos && a1.find('C') != string::npos) &&
			(a2.find('A') != string::npos && a2.find('B') != string::npos && a2.find('C') != string::npos) &&
			(a3.find('A') != string::npos && a3.find('B') != string::npos && a3.find('C') != string::npos)) {
				ans ++;
			}
		}
	}
	cout << ans << endl;
}