/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

ll t, a, b, c, n, m, x, y, z, i, l, r;

int main()
{
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> v(n + 1);
        for (i = 1; i <= n; i++)
            cin >> v[i];

        l = min_element(v.begin() + 1, v.begin() + n + 1) - v.begin();
        r = max_element(v.begin() + 1, v.begin() + n + 1) - v.begin();

        if (l > r)
            swap(l, r);

        ll op1 = r;
        ll op2 = n - l + 1;
        ll op3 = l + (n - r + 1);

        cout << min({op1, op2, op3}) << '\n';
    }
}
