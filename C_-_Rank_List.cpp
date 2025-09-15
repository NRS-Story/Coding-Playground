/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int n, k;
    cin >> n >> k;

    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i].first >> v[i].second;
    }

    sort(v.begin(), v.end(), [](pair<int, int> &a, pair<int, int> &b)
         {
        if (a.first != b.first)
            return a.first > b.first;
        return a.second < b.second; });

    pair<int, int> target = v[k - 1];
    int cnt = 0;

    for (const auto &t : v)
    {
        if (t == target)
            ++cnt;
    }

    cout << cnt << endl;
}