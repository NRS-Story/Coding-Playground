#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t;
string s;

void solve()
{
    getline(cin, s);
    return void(cout << s.size() << '\n');
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    cin.ignore();
    while (t--)
        solve();
}