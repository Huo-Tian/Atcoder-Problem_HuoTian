#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define inf LLONG_MAX

int n;
vector<ll> dp;

int main() {
    cin >> n;
    dp.resize(n + 1, inf);    
    dp[1] = 0;
    for(int i = 0; i < n - 1; i ++) {
        auto g = dp;
        ll l, p;
        cin >> l >> p;
        for(int j = l; j < n; j ++) {
            g[j + 1] = min(g[j + 1], dp[j] + p);
        }
        dp = std::move(g);
    }
    ll l, p;
    cin >> l >> p;
    ll ans = inf;
    for(int i = l; i <= n; i ++) {
        ans = min(ans, dp[i] + p);
    }
    if(ans == inf)
        cout << "-1" << endl;
    else
        cout << ans << endl;
}