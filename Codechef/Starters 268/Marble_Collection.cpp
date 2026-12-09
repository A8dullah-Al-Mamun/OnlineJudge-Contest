#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t, ans = 0;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;

        int mn = INT_MAX;
        vector<ll> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            mn = min(n, a[i]);
        }

        for (int x : a)
            ans += min(x, 2 * mn);

        cout << ans << endl;
    }

    return 0;
}