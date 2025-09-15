#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double
const int MOD = 998244353;

ll t, n;

bool ok(vector<ll> &a, vector<ll> &b)
{
    for (ll i = 1; i < n; i++)
        if (a[i] < a[i - 1] or b[i] < b[i - 1])
            return false;
    return true;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    for (cin >> t; t > 0; --t)
    {
        cin >> n;
        vector<ll> a(n), b(n);
        for (auto &i : a)
            cin >> i;
        for (auto &i : b)
            cin >> i;

        ll ans = 0;
        for (ll i = 0; i < (1 << n); i++)
        {
            vector<ll> ca = a, cb = b;
            for (ll j = 0; j < n; j++)
                if (i & (1 << j))
                    swap(ca[j], cb[j]);
            if (ok(ca, cb))
                ans = (ans + 1) % MOD;
        }
        cout << ans << '\n';
    }
}