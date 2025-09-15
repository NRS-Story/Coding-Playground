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
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        ll even = 0, odd = 0;
        for (ll i = 0; i < n; i++)
        {
            ll x;
            cin >> x;

            if (x & 1)
                even = max(even, odd + 1);
            else
                odd = max(odd, even + 1);
        }
        cout << max(even, odd) << '\n';
    }
}