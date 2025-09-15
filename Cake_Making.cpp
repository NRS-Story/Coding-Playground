#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll a, b;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> a >> b;
    auto mn = min(a, b);
    return cout << (a * b) - mn, 0 << '\n';
}