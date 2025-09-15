#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, m;
string a, b, c;

void solve()
{
    cin >> n >> a >> m >> b >> c;

    for (ll i = 0; i < m; i++)
    {
        if (c[i] == 'D')
            a += b[i];
        else
            a = b[i] + a;
    }
    return void(cout << a << '\n');
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
        solve();
}