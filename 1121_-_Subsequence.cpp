#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

bool cmp(ll a, ll b)
{
    return a > b;
}

ll n, s;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    while (cin >> n >> s)
    {
        vector<ll> v, u;
        for (ll i = 0; i < n; i++)
        {
            ll x;
            cin >> x;
            v.push_back(x);
        }

        sort(v.begin(), v.end(), cmp);

        for (ll i = 0; i < n; i++)
        {
            while (v[i] <= s)
            {
                s -= v[i];
                u.push_back(v[i]);
            }
        }

        // for (auto i : u)
        //     cout << i << ' ';
        // cout << '\n';

        cout << u.size() << '\n';
    }
}