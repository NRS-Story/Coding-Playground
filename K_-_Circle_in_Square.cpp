/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    const double pi = 2 * acos(0.0);
    ll t, c = 0;
    cin >> t;
    while (t--)
    {
        c++;
        cout << "Case " << c << ": ";
        double n;
        cin >> n;

        double res = (4.0 - pi) * n * n;
        cout << fixed << setprecision(2)
             << res << endl;
    }
}