/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, r = INT_MAX;
        cin >> x;
        while (x)
        {
            r = min(r, x % 10);
            x /= 10;
        }
        cout << r << '\n';
    }
}