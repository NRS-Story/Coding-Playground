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
    for (auto &i : v)
    {
        cin >> i;
    }
    for (int i = 1; i < n; i++)
    {
        if (v[i - 1] >= v[i])
        {
            cout << "No" << '\n';
            return 0;
        }
    }

    cout << " Yes" << '\n';
}