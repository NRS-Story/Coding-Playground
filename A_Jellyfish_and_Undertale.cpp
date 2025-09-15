#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, a, b, n;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> a >> b >> n;

        ll sum = 0;
        for (ll i = 0; i < n; i++)
        {
            ll x;
            cin >> x;

            (x < a ? sum += x : sum += (a - 1));
        }
        cout << sum + b << '\n';
    }
}