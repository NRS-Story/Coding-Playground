/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &i : a)
        cin >> i;
    sort(a.begin(), a.end());
    cout << a[n / 2] << '\n';
}