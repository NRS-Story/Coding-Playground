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
        ll up, down;
        up = down = 0;
        for (ll i = 1; i <= n; i++)
        {
            cin >> x;
            if (x == 3)
            {
                (down > up ? up++ : up++);
            }
            else if (x == 1)
                up++;
            else
                down++;
        }
        cout << up << '\n';
    }
}