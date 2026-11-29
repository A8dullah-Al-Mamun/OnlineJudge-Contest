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
        ll n;
        string s;
        cin >> n >> s;

        if (n % 2)
        {
            cout << "NO" << endl;
            continue;
        }

        bool ok = true;
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == s[i + 1])
            {
                ok = false;
                break;
            }
        }

        if (ok)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }

    return 0;
}
