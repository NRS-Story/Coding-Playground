/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, c;
    cin >> n;
    vector<int> v(n);
    for (auto &k : v)
    {
        cin >> k;
    }

    ll m = *min_element(v.begin(), v.end());

    for (int i = 0; i < n; i++)
    {
        if (v[i] == m)
        {
            c++;
        }
    }
    cout << (c & 1 ? "Lucky" : "Unlucky") << endl;
}