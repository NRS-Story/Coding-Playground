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
        ll e, o;
        e = o = 0;
        for (int i = 1; i <= n; i++)
        {
            if (n % i == 0)
            {
                if (i % 2 == 0)
                    e++;
                else
                    o++;
            }
        }
        if (e == o)
        {
            cout << 1 << endl;
        }
        else
            cout << 0 << endl;
    }
}