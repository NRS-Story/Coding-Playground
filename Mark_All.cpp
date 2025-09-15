/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> v(n);
        for (auto &i : v)
            cin >> i;

        vector<ll> p(n + 1, MOD), s(n + 2, MOD);
        for (int i = 1; i <= n; i++)
            p[i] = min(p[i - 1], v[i - 1]);
        for (int i = n; i >= 1; i--)
            s[i] = min(s[i + 1], v[i - 1]);

        ll ans = MOD;
        for (int i = 1; i < n; i++)
            ans = min(ans, p[i] + s[i + 1]);

        ans = min(ans, v[n - 1]);
        ans = min(ans, v[0]);

        cout << ans << '\n';
    }
}