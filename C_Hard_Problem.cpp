/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

ll problem(ll m, ll a, ll b, ll c)
{
    ll row1 = min(a, m);
    ll row2 = min(b, m);

    ll rem_row1 = m - row1;
    ll rem_row2 = m - row2;

    ll seat = rem_row1 + rem_row2;
    ll none = min(c, seat);

    return row1 + row2 + none;
}

signed main()
{
    ll t, m, a, b, c;
    cin >> t;
    while (t--)
    {
        cin >> m >> a >> b >> c;
        cout << problem(m, a, b, c) << endl;
    }
}
