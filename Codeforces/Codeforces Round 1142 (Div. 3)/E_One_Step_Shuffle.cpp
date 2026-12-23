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
        ll n, inf = (ll)4e18;

        cin >> n;

        vector<ll> a(n + 1);
        for (ll i = 1; i <= n; i++)
            cin >> a[i];

        vector<ll> same(n + 1, inf), swapd(n + 1, inf);

        same[1] = 0;
        for (ll i = 2; i <= n; i++)
        {
            if (same[i - 1] < inf)
                same[i] = min(same[i], same[i - 1] + abs(a[i - 1] - a[i]));

            if (i >= 3 && swapd[i - 1] < inf)
                same[i] = min(same[i], swapd[i - 1] + abs(a[i - 2] - a[i]));

            ll inside = abs(a[i] - a[i - 1]);

            if (i == 2)
                swapd[i] = inside;
            else
            {
                if (same[i - 2] < inf)
                    swapd[i] = min(swapd[i], same[i - 2] + abs(a[i - 2] - a[i]) + inside);

                if (i >= 4 && swapd[i - 2] < inf)
                    swapd[i] = min(swapd[i], swapd[i - 2] + abs(a[i - 3] - a[i]) + inside);
            }
        }

        cout << min(same[n], swapd[n]) << endl;
    }

    return 0;
}