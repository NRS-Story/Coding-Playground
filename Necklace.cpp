#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, k;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        vector<ll> v(n);
        for (auto &it : v)
            cin >> it;
        k %= n;

        for (ll i = 0; i < n; i++)
        {
            cout << v[(i + k) % n] << ' ';
        }
        cout << '\n';
    }
}