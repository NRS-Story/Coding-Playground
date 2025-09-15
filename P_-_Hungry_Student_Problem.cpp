/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

void solve()
{
    ll n;
    cin >> n;
    if (n % 3 == 0 or n % 7 == 0)
    {
        cout << "YES" << '\n';
        return;
    }

    while (n > 3)
    {
        n -= 3;
        if (n % 7 == 0)
        {
            cout << "YES" << '\n';
            return;
        }
    }
    cout << "NO" << '\n';
}

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}