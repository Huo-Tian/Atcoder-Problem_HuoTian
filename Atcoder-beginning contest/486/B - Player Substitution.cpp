#include <bits/stdc++.h>
using namespace std;

int n, m;
int a[200010];
int x, y;

int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    for (; m--; ) {
        cin >> x >> y;
        for (int i = 1; i <= n; i ++) {
            a[i] == x ? a[i] = y : a[i] = a[i];
        }
    }
    sort(a + 1, a + n + 1, less<int>());
    for (int i = 1; i <= n; i ++)
        cout << a[i] << " ";
}