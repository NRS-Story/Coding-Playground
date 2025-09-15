/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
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
        vector<ll> v(n);
        for (auto &i : v)
            cin >> i;

        sort(v.begin(), v.end());

        if (v[0] == v[v.size() - 1])
            cout << "NO";
        else
        {
            cout << "YES" << '\n';
            cout << v[v.size() - 1] << ' ';
            for (int i = 0; i < v.size() - 1; i++)
                cout << v[i] << ' ';
        }
        cout << '\n';
    }
}