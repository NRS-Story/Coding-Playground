/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        ll a[n];
        for (auto &k : a)
        {
            cin >> k;
            if (k < 0)
                k = abs(k);
        }

        ll sum = 0;
        for (auto i : a)
        {
            sum += i;
        }
        cout << sum << endl;
    }
}