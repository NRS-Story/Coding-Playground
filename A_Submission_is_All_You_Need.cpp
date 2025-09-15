#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, x;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        ll sum = 0;
        for (ll i = 0; i < n; i++)
        {
            cin >> x;
            sum += x + (x == 0);
        }
        cout << sum << '\n';
    }
}