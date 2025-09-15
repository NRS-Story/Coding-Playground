/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    string s;
    getline(cin, s);
    for (int i = 0; i < s.size(); ++i)
    {
        if (s[i] == '\\')
            break;
        cout << s[i];
    }
}