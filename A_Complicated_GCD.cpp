#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

string a, b;

string solve(string x, string y)
{
    if (x == y)
        return x;
    return "1";
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> a >> b;
    cout << solve(a, b);
}