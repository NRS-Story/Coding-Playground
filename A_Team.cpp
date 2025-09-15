/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int n, f = 0;
    cin >> n;
    vector<int> a(3);
    while (n--)
    {
        for (auto &i : a)
            cin >> i;
        int c = count(a.begin(), a.end(), 1);
        if (c > 1)
            f++;
    }
    cout << f;
}