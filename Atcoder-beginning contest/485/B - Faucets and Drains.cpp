#include <bits/stdc++.h>
using namespace std;

int n, m;
char a[2010][2010];

int main() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		for(int j = 1; j <= m; j ++) {
			cin >> a[i][j];
		}
	}
	for(int i = 1; i <= n; i ++) {
		bool flag = true;
		for(int j = 1; j <= m && flag; j ++) {
			if(a[i][j] != 'x')
				flag = false;
		}
		if(flag) {
			cout << "Faucet " << i << endl;
			return 0;
		}
	}
	for(int j = 1; j <= m; j ++) {
		bool flag = true;
		for(int i = 1; i <= n && flag; i ++) {
			if(a[i][j] != 'x')
				flag = false;
		}
		if(flag) {
			cout << "Drain " << j << endl;
			return 0;
		}
	}
}