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
        ll x, y;
        cin >> x >> y;

        if (x >= y)
        {
            cout << y << '\n';
        }
        else
        {
            cout << (y - x) * 2 + x << '\n';
        }
    }
}