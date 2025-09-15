#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, a, b, c, d;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> a >> b >> c >> d;

        ll v1 = 5 * a + b;
        ll v2 = 5 * c + d;

        if (v1 >= v2 and (v1 - v2) % 6 == 0)
            cout << "Yes\n";
        else
            cout << "No\n";
    }
}