#include<bits/stdc++.h>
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
        ll n;
        cin >> n;

        vector<ll> a(n);
        for (ll i = 0; i < n; i++)
            cin >> a[i];

        ll ans = max(a[0], a[n - 1]) - 1;

        for (ll i = 1; i < n - 1; i++)
            ans = max(ans, a[i] - 2);

        cout << ans << endl;
    }

    return 0;
}