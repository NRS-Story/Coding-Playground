#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll n;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    ll a = sqrt(n);
    while (n % a != 0)
        a--;
    ll b = n / a;
    ll ans = 2 * (a + b);
    return cout << ans, 0;
}