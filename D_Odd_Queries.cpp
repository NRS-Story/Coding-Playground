#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, q;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n >> q;
        vector<ll> a(n + 1), psum(n + 1, 0);
        for (ll i = 1; i <= n; i++)
        {
            cin >> a[i];
            psum[i] = psum[i - 1] + a[i];
        }
        ll tsum = psum[n];
        for (ll j = 0; j < q; j++)
        {
            ll l, r, k;
            cin >> l >> r >> k;
            ll ans = psum[n] - (psum[r] - psum[l - 1]) + (r - l + 1) * k;
            cout << (ans & 1 ? "YES" : "NO") << '\n';
        }
    }
}