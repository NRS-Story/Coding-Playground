/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    for (int t = 1; t <= n; t++)
    {
        ll l, r;
        cin >> l >> r;
        ll res = ((abs(l - r) + l) * 4) + 19;
        cout << "Case " << t << ": " << res << endl;
    }
}