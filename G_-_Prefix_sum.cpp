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
        ll n;
        cin >> n;
        ll a[n];
        for (auto &i : a)
            cin >> i;
        vector<ll> p(n + 1, 0);
        for (int i = 1; i <= n; i++)
            p[i] = p[i - 1] + a[i - 1];
        ll m;
        cin >> m;
        while (m--)
        {
            ll l, r;
            cin >> l >> r;
            cout << p[r] - p[l - 1] << endl;
        }
    }
}