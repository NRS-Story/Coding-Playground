/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, n;
    cin >> t >> n;
    ll a[t];
    for (auto &i : a)
        cin >> i;

    sort(a, a + t, greater<ll>());

    ll sum = 0, c = 0;
    for (auto i : a)
    {
        sum += i;
        c++;
        if (sum >= n)
            break;
    }
    cout << c << '\n';
}