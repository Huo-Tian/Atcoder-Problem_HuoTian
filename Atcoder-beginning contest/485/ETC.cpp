#include <bits/stdc++.h>
using namespace std;

int n;
int c[300010];
int l[300010], r[300010];

int main() {
    cin >> n;
    for(int i = 1; i <= n; i ++) {
        cin >> c[i];
    }
    int last = 0;
    for(int i = 1; i <= n; i ++) {
        if(i > 1 && c[i] != c[i - 1]) {
            last = i - 1;
        }
        l[i] = last;
    }
    last = n + 1;
    for(int i = n; i >= 1; i --) {
        if(i < n && c[i] != c[i + 1]) {
            last = i + 1;
        }
        r[i] = last;
    }
    for(int i = 1; i <= n; i ++) {
        int ans = INT_MAX;
        if(l[i] != 0) {
            ans = min(ans, i - l[i]);
        }
        if(r[i] != n + 1) {
            ans = min(ans, r[i] - i);
        }
        cout << ans << " ";
    }
}