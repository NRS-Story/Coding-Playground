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
        ll l, c;
        cin >> l >> c;

        for (int i = 0; i < l; ++i)
        {
            for (int j = 0; j < c; ++j)
            {
                if ((i + j) % 2 == 0)
                    cout << '*';
                else
                    cout << '.';
            }
            cout << '\n';
        }
        cout << '\n';
    }
}