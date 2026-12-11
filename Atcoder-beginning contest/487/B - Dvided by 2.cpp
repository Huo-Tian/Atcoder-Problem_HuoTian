#include <bits/stdc++.h>
using namespace std;

long double a, b, ans;

int main() {
    cin >> a >> b;
    if(b >= 2 * a) {
        cout << -1 << '\n';
        return 0;
    }
    ans = 0.0;
    for(int i = 1; i <= 1000; i ++) {
        ans += a;
        if(ans >= b) {
            cout << i << '\n';
            return 0;
        }
        a /= 2.0;
    }
    cout << -1 << '\n';
}