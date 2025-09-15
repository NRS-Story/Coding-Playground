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
    for (int i = 1; i <= t; i++)
    {
        ll n, b;
        cin >> n >> b;

        if (n == 0 || n == 1)
        {
            cout << tc << 1 << '\n';
            continue;
        }

        double sumlog = 0.0;
        for (int i = 2; i <= n; i++)
        {
            sumlog += log10(i);
        }

        ll digit = sumlog / log10(b) + 1;
        cout << tc << digit << '\n';
    }
}