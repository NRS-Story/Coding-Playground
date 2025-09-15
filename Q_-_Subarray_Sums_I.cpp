#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll n, x;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> x;
    vector<ll> a(n);
    for (auto &i : a)
        cin >> i;

    ll l, r, sum, cnt;
    l = r = sum = cnt = 0;

    while (r < n)
    {
        sum += a[r];

        while (sum > x)
        {
            sum -= a[l];
            l++;
        }

        if (sum == x)
            cnt++;

        r++;
    }
    return cout << cnt, 0;
}