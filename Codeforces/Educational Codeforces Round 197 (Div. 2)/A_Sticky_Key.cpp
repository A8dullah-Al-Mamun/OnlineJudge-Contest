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
        ll n, ans = 0;
        string s;
        cin >> n >> s;

        for (int i = 1; i < (int)s.size(); i++)
        {
            if (s[i] == s[i - 1])
            {
                if (i == 1)
                    ans++;
                else if (s[i] != s[i - 2])
                    ans++;
            }
        }
        cout << ans << endl;
    }

    return 0;
}