#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, x, p, y, q;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> x >> p;
        cin >> y >> q;

        auto mn = min(p, q);
        p -= mn;
        q -= mn;

        if (p > 10)
            cout << ">\n";
        else if (q > 10)
            cout << "<\n";
        else
        {
            while (p--)
                x *= 10;
            while (q--)
                y *= 10;
            if (x < y)
                cout << "<\n";
            else if (x == y)
                cout << "=\n";
            else
                cout << ">\n";
        }
    }
}