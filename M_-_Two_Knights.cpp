/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    for (int i = 1; i <= n; ++i)
    {
        ll ip = i * i;
        cout << (ip * (ip - 1)) / 2 - (4 * (i - 1) * (i - 2)) << '\n';
    }
}