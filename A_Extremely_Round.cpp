/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

bool ok(int x)
{
    int d = 0, z = 0;
    while (x)
    {
        if (x % 10 == 0)
            d++;
        z++;
        x /= 10;
    }
    return d == z - 1;
}

main()
{
    vector<int> v;
    for (int i = 1; i < 1e7; i++)
    {
        if (ok(i) == true)
            v.push_back(i);
    }

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        int ans = 0;
        for (int i = 0; i < v.size(); i++)
        {
            if (v[i] <= n)
                ans++;
        }
        cout << ans << '\n';
    }
}