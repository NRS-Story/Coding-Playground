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
        ll n;
        cin >> n;

        while (n > 3)
        {
            n -= 3;
        }
        if (n % 2 == 0)
            cout << n / 2 << '\n';
        else
            cout << n << '\n';
    }
}