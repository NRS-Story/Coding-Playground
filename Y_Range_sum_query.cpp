/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, q, l, r;
    cin >> n >> q;
    vector<ll> a(n+1), p(n+1, 0);

    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
        p[i] = p[i - 1] + a[i];
    }

    while (q--)
    {
        cin >> l >> r;
        cout << p[r] - p[l - 1] << endl;
    }
}