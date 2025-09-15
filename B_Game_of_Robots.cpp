#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e5 + 7;

ll n, k, a[MOD];

signed main()
{
    cin >> n >> k;
    for (ll i = 0; i < n; i++)
        cin >> a[i];
    for (ll i = 0; i < n; i++)
    {
        if (k > i + 1)
            k -= i + 1;
        else
            return cout << a[k - 1], 0;
    }
}