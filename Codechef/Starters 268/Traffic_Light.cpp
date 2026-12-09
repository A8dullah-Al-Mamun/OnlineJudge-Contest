#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll g, r, t, c,p;
    cin >> g >> r >> t;

    c = g + r;
    p = t % c;

    if (p < g) cout << "GREEN" << endl;
    else       cout << "RED" << endl;

    return 0;
}