/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, k;
    cin >> n >> k;

    ll x = n / (2 * (1 + k));
    ll y = k * x;

    cout << x << ' ' << y << ' ' << n - (x + y);
}