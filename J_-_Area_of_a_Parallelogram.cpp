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
    for (int i = 1; i <= t; i++)
    {
        ll ax, ay, bx, by, cx, cy;
        cin >> ax >> ay >> bx >> by >> cx >> cy;

        ll dx = ax + (cx - bx);
        ll dy = ay + (cy - by);

        ll area = abs((bx - ax) * (dy - ay) - (by - ay) * (dx - ax));
        cout << tc << dx << ' ' << dy << ' ' << area << '\n';
    }
}