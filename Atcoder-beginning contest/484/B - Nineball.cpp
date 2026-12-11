#include <bits/stdc++.h>
#include <climits>
using  namespace std;

int k;
int a[20010];

int main() {
    cin >> k;
    bool flag = false;
    int mi = INT_MAX;
    for(int i = 1; i <= k; i ++){
        cin >> a[i];
        mi = min(mi, a[i]);
        if(a[i] == 9)
            flag = true;
    }
    if(!flag) {
        cout << -1 << endl;
    } else {
        cout << mi << endl;
    }
}