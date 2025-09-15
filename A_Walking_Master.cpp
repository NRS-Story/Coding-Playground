/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, a, b, c, d;
    cin >> t;
    while (t--)
    {
        cin >> a >> b >> c >> d;
        cout << (d >= b and a - b >= c - d ? (d - b) + ((a + d - b) - c) : -1) << '\n';
    }
}