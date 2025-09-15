/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll x;
    double y;
    cin >> x >> y;
    if (x % 5 == 0 and x + 0.5 <= y)
        y = y - x - 0.5;
    cout << fixed << setprecision(2) << (double)y;
}