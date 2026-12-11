#include <bits/stdc++.h>
using namespace std;

string s;
int n;

int main() {
    cin >> n;
    cin >> s;
    for (auto y : s) {
        cout << (y == 'A' ? "Alpha " : (y == 'B' ? "Bravo " : "Charlie "));
    }
}