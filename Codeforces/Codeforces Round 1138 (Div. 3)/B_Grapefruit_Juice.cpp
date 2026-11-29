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
        ll n, k, p, totl = 0;
        cin >> n >> k >> p;

        vector<ll> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            totl += a[i];
        }
        // spting given 
        sort(a.begin(), a.end());

        vector<ll> pref(n + 1, 0);
        for (int i = 0; i < n; i++)
            pref[i + 1] = pref[i] + a[i];

        ll ans = totl;
        for (int i = 1; i * k <= n; i++)
        {
            ll x = i * k;
            ll cur = totl - pref[x] + (i * p);

            ans = max(ans, cur);  // max will be the final ans
        }

        cout << ans << endl;
    }

    return 0;
}