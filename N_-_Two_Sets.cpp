/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    ll sum = n * (n + 1) / 2;
    if (sum & 1)
    {
        cout << "NO" << '\n';
        return 0;
    }
    vector<ll> v1, v2;
    ll t = sum / 2;
    for (int i = n; i >= 1; i--)
    {
        if (t >= i)
        {
            v1.push_back(i);
            t -= i;
        }
        else
        {
            v2.push_back(i);
        }
    }
    cout << "YES" << '\n';
    cout << v1.size() << '\n';
    for (auto i : v1)
        cout << i << ' ';
    cout << '\n';
    cout << v2.size() << '\n';
    for (auto i : v2)
        cout << i << ' ';
    cout << '\n';
}