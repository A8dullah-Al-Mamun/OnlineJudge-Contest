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
        ll a, b, aa, bb, ans = LLONG_MAX;
        cin >> a >> b;

        if (a == b)
        {
            cout << -1 << endl;
            continue;
        }

        ll g = gcd(a, b);
        aa = a / g;
        bb = b / g;

        ll nums[2] = {aa, bb};

        for (int i = 0; i < 2; i++)
        {
            ll n = nums[i];

            for (ll p = 2; p * p <= n; p++)
            {
                if (n % p == 0)
                {
                    ll cand = p, temp = g;

                    while (temp % p == 0)
                    {
                        cand *= p;
                        temp /= p;
                    }

                    ans = min(ans, cand);

                    while (n % p == 0)
                        n /= p;
                }
            }

            if (n > 1)
            {
                ll p = n, cand = p, temp = g;

                while (temp % p == 0)
                {
                    cand *= p;
                    temp /= p;
                }

                ans = min(ans, cand);
            }
        }

        cout << ans << endl;
    }

    return 0;
}