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
        ll n, x, lft = 1, ans = 0;
        cin >> n;

        map<ll, vector<ll>> mp;
        for (ll j = 1; j <= n; j++)
        {
            cin >> x;

            ll prev = 0;

            if (mp.find(x) == mp.end())
                mp[x].push_back(j);

            else
            {
                vector<ll> v = mp[x];

                for (ll i = 0; i < v.size(); i++)
                {
                    if (v[i] >= lft - 1)
                        ans++;
                }

                prev = v.back();
                mp[x].push_back(j);
            }
            lft = max(lft, prev + 1);
        }

        cout << ans << endl;
    }

    return 0;
}