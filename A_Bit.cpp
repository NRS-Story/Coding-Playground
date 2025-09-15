/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

ll solve(ll &x)
{
    string s;
    cin >> s;

    if (s[1] == '+')
        x++;
    else
        x--;
}

signed main()
{
    ll t, x = 0;
    cin >> t;
    while (t--)
    {
        solve(x);
    }
    cout << x << '\n';
}