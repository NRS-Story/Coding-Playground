/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll x, y;
        cin >> y >> x;
        ll n = max(y, x);
        ll res;
        if (n & 1)
        {
            if (x == n)
                res = n * n - y + 1;
            else
                res = (n - 1) * (n - 1) + x;
        }
        else
        {
            if (y == n)
                res = n * n - x + 1;
            else
                res = (n - 1) * (n - 1) + y;
        }
        cout << res << '\n';
    }
}