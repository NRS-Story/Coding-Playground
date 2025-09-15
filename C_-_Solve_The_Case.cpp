/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        ll a[n];
        set<ll> s;
        for (auto &i : a)
        {
            cin >> i;
            s.insert(i);
        }
        for (auto p : s)
        {
            cout << p << ' ';
        }
        cout << endl;
    }
}