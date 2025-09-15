/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll a, b, x;
        cin >> a >> b >> x;

        ll l = 0, p = 0;
        while (l <= abs(a - b))
        {
            if (l == abs(a - b))
            {
                p = 1;
                break;
            }
            l += 2 * x;
        }

        cout << (p ? "YES" : "NO") << '\n';
    }
}