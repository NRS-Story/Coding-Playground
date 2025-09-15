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
    while (t--)
    {
        ll n;
        cin >> n;
        ll s = (n * (n + 1)) / 2;
        ll s2 = 0, p = 1;
        for (int p = 1; p <= n; p *= 2)
            s2 += p;

        ll r = s - 2 * s2;
        cout << r << '\n';
    }
}