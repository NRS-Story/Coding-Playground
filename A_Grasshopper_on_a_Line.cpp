/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, n, x;
    cin >> t;
    while (t--)
    {
        cin >> n >> x;

        if (n % x != 0)
        {
            cout << 1 << '\n'
                 << n << endl;
        }
        else
        {

            cout << 2 << '\n'
                 << n - 1 << ' ' << 1 << endl;
        }
    }
}