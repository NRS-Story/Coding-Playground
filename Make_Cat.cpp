#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

string s;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s;

    sort(s.begin(), s.end());
    cout << (s == "act" ? "Yes" : "No");
}