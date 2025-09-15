/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, m, k;
    cin >> n >> m >> k;

    bool contest = false;
    if (n <= m && n <= k)
    {
        contest = true;
    }
    cout << (contest == true ? "Yes" : "No");
}