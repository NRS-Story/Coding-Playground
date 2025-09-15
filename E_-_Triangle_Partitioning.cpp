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
    cout << fixed << setprecision(10);
    for (int i = 1; i <= t; i++)
    {
        double ab, ac, bc, r;
        cin >> ab >> ac >> bc >> r;

        double ad = ab * sqrt(r / (r + 1));
        cout << tc << ad << '\n';
    }
}