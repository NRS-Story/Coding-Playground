#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> v(n);
        ll mini = LLONG_MAX;
        for (ll i = 0; i < n; i++)
        {
            cin >> v[i];
            mini = min(mini, v[i]);
        }
        ll ans = 0;
        for (ll i = 0; i < n; i++)
        {
            ans += v[i] - mini;
        }
        cout << ans << '\n';
    }
}