/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        ll n, sum = 0;
        cin >> n;
        ll c = n;
        while (c > 0)
        {
            ll r = c % 10;
            c /= 10;
            sum = sum * 10 + r;
        }
        if (sum == n)
            cout << "Case " << i << ": " << "Yes" << '\n';
        else
            cout << "Case " << i << ": " << "No" << '\n';
    }
}