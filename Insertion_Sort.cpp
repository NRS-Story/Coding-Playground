/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    vector<ll> v(n);
    for (auto &i : v)
        cin >> i;

    for (int i = 0; i < v.size(); i++)
    {
        ll key = v[i];
        ll j = i - 1;
        while (j >= 0 and v[j] > key)
        {
            v[j + 1] = v[j];
            j = j - 1;
        }
        v[j + 1] = key;

        for(auto p:v)
            cout << p << ' ';
        cout << '\n';
    }
}