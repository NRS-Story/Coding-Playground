/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

ll t, a, b, c, i, j, n, m, x, y, z;

main()
{
    cin >> n;
    vector<ll> a;
    for (i = 0; i < n; i++)
    {
        cin >> x;
        a.push_back(x);
    }
    sort(all(a));
    v.erase(unique(all(a)), v.end());

    cout << v.size();
}