/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, s, m;
        cin >> n >> s >> m;
        ll l, r, k, z = 0, dif = 0;
        while (n--)
        {
            cin >> l >> r;
            k = l - z;
            z = r;
            dif = max(dif, k);
        }
        k = (m - z);
        dif = max(dif, k);
        cout << (dif >= s ? "YES" : "NO") << endl;
    }
}