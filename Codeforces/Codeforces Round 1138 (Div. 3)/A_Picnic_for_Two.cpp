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
        ll l, a, b, g_a, g_b, l_c, ans;
        cin >> l >> a >> b;

        g_a = gcd(l, a);
        g_b = gcd(l, b);
        l_c = lcm(g_a, g_b);
        ans = l / l_c;

        
        cout << ans << endl;
    }

    return 0;
}