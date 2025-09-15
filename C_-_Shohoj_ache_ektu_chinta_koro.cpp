/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    vector<ll> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    sort(v.begin(), v.end(), greater<ll>());

    ll max = 0;
    for (int i = 1; i <= n; i++)
    {
        if (v[i - 1] >= i)
        {
            max = i;
        }
        else
            break;
    }
    cout << max << '\n';
}