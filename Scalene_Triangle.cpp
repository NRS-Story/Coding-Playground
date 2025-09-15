/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll a, b, c;
        cin >> a >> b >> c;

        bool t = false;
        if (a != b && a != c && b != c)
        {
            t = true;
        }

        cout << (t ? "YES" : "NO") << '\n';
    }
}