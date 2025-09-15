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
        ll a[n];
        for (ll &i : a)
            cin >> i;

        cout << 5 << '\n'
             << 1 << ' ' << n << '\n'
             << 1 << ' ' << n << '\n'
             << 1 << ' ' << n - 1 << '\n'
             << n - 1 << ' ' << n << '\n'
             << n - 1 << ' ' << n << '\n';
    }
}