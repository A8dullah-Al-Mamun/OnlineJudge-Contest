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
        ll n, k, x, cur;
        cin >> n >> k;

        if (k > n + 1) // first condition
        {
            cout << "NO" << endl;
            continue;
        }
        cout << "YES" << endl;

        x = n + 1;
        cout << x << endl;

        cout << 1;
        cur = 3;
        // next loop start from 2 ..
        for (int i = 2; i <= x; i++)  
        {
            cout << " " << cur;
            cur *= 2;
        }
        cout << endl;
    }

    return 0;
}