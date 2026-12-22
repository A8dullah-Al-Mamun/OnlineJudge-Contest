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
        ll n, k, cres = 0, prefO = 0;
        cin >> n >> k;
        string wrd;
        cin >> wrd;

        ll best[2][3];
        for (ll i = 0; i < 2; i++)
            for (ll j = 0; j < 3; j++)
                best[i][j] = -1;

        for (ll j = 0; j < n; j++)
        {
            ll costL = (wrd[j] != 'l');

            for (ll cw = 0; cw <= 1; cw++)
            {
                ll d = cw + costL;

                if (d <= 2 && best[cw][d] >= 1)
                    cres = max(cres, best[cw][d] + 2);
            }

            if (j >= 1)
            {
                ll costW = (wrd[j] != 'w');

                for (ll d = 0; d <= 2; d++)
                {
                    ll remaining = k - d;

                    if (remaining < 0)
                        continue;

                    ll cntO = min(j, prefO + remaining);

                    if (cntO >= 1)
                        best[costW][d] = max(best[costW][d], cntO);
                }
            }

            prefO += (wrd[j] == 'o');
        }

        cout << cres << endl;
    }

    return 0;
}