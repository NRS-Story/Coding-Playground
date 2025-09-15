#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll n, x, z;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> x;
    vector<ll> a;
    for (ll i = 0; i < n; i++)
    {
        cin >> z;
        a.push_back(z);
    }

    map<ll, ll> sum;
    sum[0] = 1;
    ll p = 0, cnt = 0;

    for (ll i = 0; i < n; ++i)
    {
        p += a[i];
        cnt += sum[p - x];
        sum[p] += 1;
    }
    return cout << cnt, 0;
}