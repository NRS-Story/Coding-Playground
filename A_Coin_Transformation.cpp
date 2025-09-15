/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

void solve()
{
    ll x, c = 1;
    cin >> x;
    while (x > 3)
    {
        x /= 4;
        c *= 2;
    }
    cout << c << '\n';
}

main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}