/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, x, y;
    cin >> t;
    while (t--)
    {
        cin >> x >> y;

        cout << (y > x ? 0 : abs(x - y)) << '\n';
    }
}