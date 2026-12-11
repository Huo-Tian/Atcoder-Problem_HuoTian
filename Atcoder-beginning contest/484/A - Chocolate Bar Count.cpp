#include <bits/stdc++.h>
using namespace std;

int b, r;
int h, w;

int main() {
    cin >> b >> r;
    cout << 30 * 30 - 30 * b - (30 - b) * r;
}