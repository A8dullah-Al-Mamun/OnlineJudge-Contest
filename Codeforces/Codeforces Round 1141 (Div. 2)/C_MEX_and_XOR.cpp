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
        cin >> n;

        if (n % 4 == 3)  // note nahole modulo drkr
            cout << 0 << endl;


        else if (n == 1 || n % 4 == 0) 
            cout << 1 << endl;

        else
            cout << 2 << endl;
    }

    return 0;
}