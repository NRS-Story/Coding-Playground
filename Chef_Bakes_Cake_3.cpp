/* Coded By NRS */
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
        ll n;
        cin >> n;

        vector<int> v(n);
        for (auto &i : v)
            cin >> i;
            
        ll pr = 0;
        for (int i = 0; i <= 100; i++)
        {
            ll sold = 0;
            for (int j = 0; j < n; j++)
                sold += min(i, v[j]);
            ll p = sold * 50 - 30 * i * n;
            pr = max(pr, p);
        }
        cout << pr << '\n';
    }
}