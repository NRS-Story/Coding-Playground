/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, l, r;
    cin >> t;
    while (t--)
    {
        cin >> l >> r;
        ll c = 0;
        for (int i = l; i <= r; i++)
        {
            ll rem = i % 10;
            if (rem == 2 || rem == 3 || rem == 9)
                c++;
        }
        cout << c << endl;
    }
}