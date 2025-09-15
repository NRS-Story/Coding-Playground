#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t;
string s;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    for (cin >> t; t > 0; t--)
    {
        cin >> s;
        cout << (s[0] - '0') + (s[2] - '0') << '\n';
    }
}