/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int n, m;
    cin >> n >> m;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    sort(v.rbegin(), v.rend());
    int t = 0, c = 0;
    for (auto i : v)
    {
        t += i;
        c++;
        if (t >= m)
            break;
    }
    cout << c << '\n';
}