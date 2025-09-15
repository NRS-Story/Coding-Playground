#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;
vector<ll> a;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        ll ans = -MOD;
        a.resize(n);
        for (auto &i : a)
            cin >> i;

        for (ll i = 0; i < n; ++i)
        {
            ans = max(ans, a[(i - 1 + n) % n] - a[i]);
        }

        for (ll i = 1; i < n; ++i)
        {
            ans = max(ans, a[i] - a[0]);
        }

        for (ll i = 0; i < n - 1; ++i)
        {
            ans = max(ans, a[n - 1] - a[i]);
        }
        cout << ans << '\n';
    }
}