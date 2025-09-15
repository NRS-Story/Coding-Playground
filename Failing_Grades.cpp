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
        vector<ll> v(n);
        for (auto &i : v)
            cin >> i;

        ll sum = 0, ok = 0;
        for (int i = 0; i < n; i++)
        {
            sum += v[i];
            double avg = (double)sum / (i + 1);
            if (avg < 40)
            {
                ok = 1;
                break;
            }
        }
        cout << (ok ? "No" : "Yes")
             << '\n';
    }
}