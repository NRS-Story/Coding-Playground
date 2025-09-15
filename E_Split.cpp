#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, k;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        vector<ll> a(n);
        for (auto &i : a)
            cin >> i;

        vector<ll> t(n + 1, 0);
        for (auto x : a)
            t[x]++;

        bool ok = true;
        vector<ll> l(n + 1, 0);
        for (int i = 1; i <= n; ++i)
        {
            if (t[i] % k != 0)
            {
                ok = false;
                break;
            }
            l[i] = t[i] / k;
        }

        if (!ok)
        {
            cout << 0 << '\n';
            continue;
        }

        vector<ll> win(n + 1, 0);
        ll ans = 0;
        int r = 0;
        for (int i = 0; i < n; ++i)
        {
            while (r < n && win[a[r]] + 1 <= l[a[r]])
            {
                win[a[r]]++;
                ++r;
            }
            ans += (r - i);
            win[a[i]]--;
        }
        cout << ans << '\n';
    }
}