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
        vector<ll> v(n), a;
        for (auto &i : v)
        {
            cin >> i;
        }

        a.push_back(v[0]);
        for (int i = 1; i < n; i++)
        {
            if (v[i] >= a.back())
                a.push_back(v[i]);
            else
            {
                a.push_back(v[i]);
                a.push_back(v[i]);
            }
        }

        cout << a.size() << '\n';
        for (auto p : a)
        {
            cout << p << " ";
        }
        cout << '\n';
    }
}