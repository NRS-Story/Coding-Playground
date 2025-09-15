/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

void solve()
{
    ll n, j, k, mx = 0;
    cin >> n >> j >> k;

    vector<ll> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        mx = max(mx, v[i]);
    }

    cout << (k > 1 or v[j - 1] == mx ? "YES" : "NO") << '\n';
}

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}