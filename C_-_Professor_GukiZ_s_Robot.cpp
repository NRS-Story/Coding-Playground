/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll a, b, x, y;
    cin >> a >> b >> x >> y;

    ll r1 = abs(a - x);
    ll r2 = abs(b - y);

    cout << max(r1, r2) << '\n';
}