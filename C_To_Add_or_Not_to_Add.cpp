#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll n, k, sum, ans, res, x;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n >> k;
    vector<ll> a(n);
    for (auto &i : a)
        cin >> i;

    sort(a.begin(), a.end());

    for (ll i = 0; i < n; i++)
    {
        if (i)
        {
            sum += res * (a[i] - a[i - 1]);
        }
        res++;
        for (ll j = 0; j < i; j++)
        {
            if (sum > k)
            {
                sum -= a[i] - a[j];
                res--;
            }
            else
                break;
        }
        if (res > ans)
        {
            ans = res;
            x = a[i];
        }
    }
    cout << ans << ' ' << x;
}