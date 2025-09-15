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
    for (int i = 1; i <= t; i++)
    {
        ll n, m;
        cin >> n >> m;

        cout << tc << (n / (2 * m) * m * m) << '\n';
    }
}