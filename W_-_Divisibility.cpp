/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, x, y;
        cin >> n >> x >> y;

        vector<int> v;
        for (int i = 2; i < n; ++i)
        {
            if (i % x == 0 && i % y != 0)
            {
                v.push_back(i);
            }
        }

        for (int i = 0; i < v.size(); ++i)
        {
            cout << v[i];
            if (i != v.size() - 1)
                cout << ' ';
        }
        cout << '\n';
    }
}