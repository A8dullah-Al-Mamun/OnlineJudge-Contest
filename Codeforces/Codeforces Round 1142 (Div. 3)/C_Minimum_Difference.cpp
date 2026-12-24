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
        ll n, tgs, min_sum, c;
        cin >> n >> tgs;

        vector<ll> nmv;

        min_sum = n * (n + 1) / 2;
        c = n * (n - 1) / 2;

        if (tgs < min_sum)
        {
            cout << -1 << endl;
            continue;
        }

        if ((tgs - min_sum) % n == 0)
        {
            ll m = (tgs - c) / n;

            for (ll i = 0; i < n; i++)
                nmv.push_back(m + i);
        }
        else
        {
            ll q = (tgs - c) / n;
            ll r = (tgs - c) % n;
            ll m = q;

            ll skip = m + n - r;

            for (ll i = 0; i < n; i++)
            {
                ll val = m + i;

                if (val != skip)
                    nmv.push_back(val);
            }

            nmv.push_back(m + n);
        }

        for (ll i = 0; i < nmv.size(); i++)
        {
            if (i)
                cout << ' ';

            cout << nmv[i];
        }

        cout << endl;
    }

    return 0;
}