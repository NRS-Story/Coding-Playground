/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, m;
        cin >> n >> m;
        set<ll> c;
        for (int i = 0; i < n; i++)
        {
            ll a;
            cin >> a;
            c.insert(a);
        }
        cout << m - c.size() << '\n';
    }
}