#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

void solve()
{
    cin >> n;
    if(n == 1 or n == 2 or n == 4)
        return void(cout << -1 << '\n');

    if (n % 3 == 0)
        return void(cout << n / 3 << " 0 0" << '\n');
    else if (n % 3 == 1)
        return void(cout << (n - 7) / 3 << " 0 1" << '\n');
    else
        return void(cout << (n - 5) / 3 << " 1 0" << '\n');
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();
}