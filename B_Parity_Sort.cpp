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
        vector<ll> v(n);
        for (auto &i : v)
            cin >> i;

        vector<ll> temp = v;
        sort(temp.begin(), temp.end());

        bool ok = true;
        for (int i = 0; i < n; i++)
        {
            if ((v[i] & 1) != (temp[i] & 1))
            {
                ok = false;
                break;
            }
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }
}