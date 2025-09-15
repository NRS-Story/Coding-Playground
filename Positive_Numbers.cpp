/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t = 6, p = 0;
    while (t--)
    {
        double n;
        cin >> n;

        if (n >= 0)
            p++;
    }
    cout << p << " valores positivos" << '\n';
}