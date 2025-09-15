/* Coded by NRS */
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
        bool res = false;
        vector<ll> v(n);
        for (auto &i : v)
            cin >> i;
        ll cnt = count(v.begin(), v.end(), 2);
        ll cr = 0, i = 0;
        for (; i < n; i++)
        {
            if (v[i] == 2)
            {
                cr++;
                cnt--;
            }
            if (cr == cnt)
            {
                res = true;
                break;
            }
        }
        cout << (res ? i + 1 : -1) << '\n';
    }
}