/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    string s;
    cin >> s;
    ll sum = 0;
    for (int i = 0; i < s.size(); ++i)
        sum += s[i] - '0';
    cout << sum << '\n';
}