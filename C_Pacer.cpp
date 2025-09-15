#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, m;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n >> m;

        vector<pair<ll, ll>> a(n);
        for (auto &[x, y] : a)
            cin >> x >> y;

        ll t = 0;
        ll cm = 0, cs = 0;

        for (ll i = 0; i < n; ++i)
        {
            ll x = a[i].first;
            ll y = a[i].second;

            ll time = x - cm;
            ll side = abs(y - cs);

            ll interval = time;
            if ((time % 2) != (side % 2))
            {
                interval--;
            }
            t += interval;

            cm = x;
            cs = y;
        }
        t += (m - cm);
        cout << t << '\n';
    }
}