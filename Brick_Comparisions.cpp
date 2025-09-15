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
        vector<ll> a(n + 1);
        for (ll i = 1; i < n + 1; ++i)
            cin >> a[i];

        auto mx = *max_element(a.begin(), a.end());
        auto ans = 0;
        for (ll i = 1; i < n + 1; ++i)
        {
            if (a[i] == mx)
            {
                ans = i;
                break;
            }
        }
        cout << ans << '\n';
    }
}