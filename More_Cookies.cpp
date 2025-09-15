/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, c, cnt = 0;
        cin >> n >> c;
        vector<ll> v(n);
        for (auto &i : v)
            cin >> i;

        bool ok = false;
        ll mn = *min_element(v.begin(), v.end()), mx = *max_element(v.begin(), v.end());
        for (ll i = 0; i <= mx; i++)
        {
            if (c + i > mn and count(v.begin(), v.end(), c + i) == 0)
            {
                cnt = i;
                ok = true;
                break;
            }
        }
        cout << (ok ? cnt : cnt) << '\n';
    }
}