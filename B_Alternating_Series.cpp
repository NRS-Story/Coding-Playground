#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, x;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        for (ll i = 0; i < n; i++)
        {

            if (i % 2 == 0)
                x = -1;
            else
                (i == n - 1 ? x = 2 : x = 3);
            cout << x << " \n"[i == n - 1];
        }
    }
}