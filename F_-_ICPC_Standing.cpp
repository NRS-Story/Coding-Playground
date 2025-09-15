/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        ll p, s, r;
        cin >> p >> s >> r;

        if (p - s > 0 or r == 1)
            cout << "Case " << i << ": " << "Yes" << '\n';
        else
            cout << "Case " << i << ": " << "No" << '\n';
    }
}