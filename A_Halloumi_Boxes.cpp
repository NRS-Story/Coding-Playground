/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ll t, n, k;
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        vector<ll> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        vector<ll> copy_v = v;
        sort(copy_v.begin(), copy_v.end());

        if (copy_v == v || k > 1)
        {
            cout << "YES\n";
        }
        else
            cout << "NO\n";
    }
}