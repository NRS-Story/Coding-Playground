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
        ll n, e = 0, o = 0;
        cin >> n;
        for (int i = 1; i <= n; ++i)
        {
            if (n % i == 0)
            {
                (i & 1 ? ++o : ++e);
            }
        }
        cout << o << ' ' << e << '\n';
    }
}