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
        ll n, x, begin_cost, end_cost, ans, pre_mx = 0, org_cost = 0;
        cin >> n >> x;

        vector<ll> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        begin_cost = x;
        for (int i = 0; i < n; i++)
        {
            pre_mx = max(pre_mx, a[i]);

            org_cost += pre_mx;

            begin_cost += max(x, pre_mx);

            end_cost = org_cost + max(x, pre_mx);

            ans = max(begin_cost, end_cost);

            if (i)
                cout << ' ';

            cout << ans;
        }
        cout << endl;
    }

    return 0;
}