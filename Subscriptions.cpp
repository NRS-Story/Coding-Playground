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
        ll n, x;
        cin >> n >> x;
        ll r = n / 6;
        if (n % 6 == 0)
            cout << r * x << '\n';
        else
            cout << (r + 1) * x << '\n';
    }
}