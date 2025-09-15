/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n), b(n);
        for (auto &i : a)
            cin >> i;
        for (auto &i : b)
            cin >> i;
        int best = INT_MIN;
        for (int L = 0; L <= 100; L++)
        {
            int S = 0;
            for (int i = 0; i < n; i++)
            {
                if (b[i] <= L && b[i] > 0)
                {
                    S += a[i];
                }
            }
            best = max(best, S-L);
        }
        cout << best << '\n';
    }
}