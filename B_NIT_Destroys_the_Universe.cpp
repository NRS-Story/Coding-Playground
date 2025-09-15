#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> a(n);
        for (auto &i : a)
            cin >> i;

        ll ans = 0;
        for (ll i = 0; i < n; ++i)
            ans += (a[i] > 0);

        for (ll i = 0; i < n - 1; ++i)
            ans -= (a[i] > 0 && a[i + 1] > 0);

        (ans > 2 ? ans = 2 : ans);
        // ans = min(ans, 2LL);
        cout << ans << '\n';
    }
}