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
        
        vector<ll> v(n);
        for (auto i : v)
            cin >> i;

        ll s = 0;
        for (int i = 0; i < n; i++)
            s ^= v[i];

        cout << s << '\n';
    }
}