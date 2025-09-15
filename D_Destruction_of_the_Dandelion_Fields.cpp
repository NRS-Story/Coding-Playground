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

        vector<ll> o;
        ll s = 0;
        for (int i = 0; i < n; ++i)
        {
            ll x;
            cin >> x;
            if (x % 2 == 0)
                s += x;
            else
                o.push_back(x);
        }

        if (o.empty())
        {
            cout << 0 << '\n';
            continue;
        }
        sort(begin(o), end(o), greater<ll>());
        ll cnt = ((o.size()) + 1) / 2;

        ll sum = 0;
        for (ll i = 0; i < cnt; ++i)
            sum += o[i];
        cout << (s + sum) << '\n';
    }
}