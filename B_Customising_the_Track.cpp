#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    for (cin >> t; t > 0; t--)
    {
        cin >> n;
        ll sum = 0;
        ll a[n];
        for (ll &i : a)
        {
            cin >> i;
            sum += i;
        }

        ll r = sum % n;
        cout << r * (n - r) << '\n';
    }
}