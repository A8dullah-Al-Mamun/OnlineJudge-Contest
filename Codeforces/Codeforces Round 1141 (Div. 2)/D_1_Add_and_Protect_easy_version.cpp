#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--)
    {
        ll n, m, S = 0, gq, mx_sum, rem, dres;
        cin >> n >> m;

        for (int i = 0; i < n; i++)
        {
            ll x;
            cin >> x;
            S += x;
        }

        gq = gcd(n - 1, m);
        mx_sum = n * (m - 1);

        rem = ((mx_sum - S) % gq + gq) % gq;
        
        dres = mx_sum - rem;

        cout << dres << endl;
    }

    return 0;
}