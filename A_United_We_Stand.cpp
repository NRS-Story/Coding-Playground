/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> a(n), b, c;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        ll mx = *max_element(a.begin(), a.end());

        for (int i = 0; i < n; i++)
        {
            if (a[i] != mx)
                b.push_back(a[i]);
            else
                c.push_back(a[i]);
        }

        if (b.size() == 0)
            cout << -1 << '\n';
        else
        {
            cout << b.size() << " " << c.size() << '\n';
            for (auto p : b)
                cout << p << " ";
            cout << '\n';

            for (auto p : c)
                cout << p << " ";
            cout << '\n';
        }
    }
}