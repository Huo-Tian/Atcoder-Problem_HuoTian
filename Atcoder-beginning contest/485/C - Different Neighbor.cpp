#include <bits/stdc++.h>
using namespace std;

int n;
int c[300010];

int main() {
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		cin >> c[i];
	}
	for(int i = 1; i <= n; i ++) {
		int mi = INT_MAX;
		for(int j = 1; j <= n; j ++) {
			if(c[i] != c[j] && i != j) 
				mi = min(mi, abs(i - j));
		} 
		cout << mi << " ";
	}	
}