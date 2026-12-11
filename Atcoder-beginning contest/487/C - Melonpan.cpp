#include <bits/stdc++.h>
using namespace std;
using db = double;
#define k 998244353

db a, b;

int main() {
    cin >> a >> b;
    long double ans = a;
    for(int i = 2; i; i ++) {
        if(i == k) {
            cout << "-1\n";
            return 0;
        }
        ans += a / 2;
        a /= 2;
        if(ans >= b) {
            cout << i << endl;
            return 0;
        }
    }
}