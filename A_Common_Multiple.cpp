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
        ll n;
        cin >> n;
        set<ll> s;
        for (int i = 0; i < n; i++)
        {
            ll a;
            cin >> a;
            s.insert(a);
        }
        cout << s.size() << '\n';
    }
}