/* Coded by NRS */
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
        }
        ll op = INT_MAX;
        for (int i = 0; i < n - 1; i++)
        {
            if (a[i] <= a[i + 1])
            {
                ll dif = a[i + 1] - a[i];
                ll req_op = dif / 2 + 1;
                op = min(op, req_op);
            }
            else
            {
                op = 0;
            }
        }
        cout << op << endl;
    }
}