#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> a, b;
struct Nums {
    int a, b;
} e[200010];

int main() {
    cin >> n;
    a.resize(n + 1);
    b.resize(n + 1);
    for(int i = 1; i <= n; i ++) {
        cin >> a[i];
        e[a[i]].a ++;
    }
    for(int i = 1; i <= n; i ++) {
        cin >> b[i];
        e[b[i]].b ++;
    }
    for(int i = 0; i <= 200000; i ++) {
        if(e[i].a != e[i].b) {
            cout << "No\n";
            return 0;
        }
    }
    vector<int> c, d;
    int rec_f = 0, rec_e = 0;
    c.push_back(0);
    d.push_back(0);
    for(int i = 1; i <= n; i ++) {
        if(a[i] != b[i]) {
            (rec_f == 0 ? rec_f = i : rec_e = i);
        } else {
            c.push_back(a[i]);
            d.push_back(b[i]); 
        }
    }
    if(c == d) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
}