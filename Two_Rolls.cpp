#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, x, y;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> x >> y;

        ll s = 50 - x;
        ll ok = (s >= 2 * y and s <= 2 * y + 10);
        cout << (ok ? "Yes" : "No") << '\n';
    }
}