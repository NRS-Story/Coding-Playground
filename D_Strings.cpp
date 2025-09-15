/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    string s, t;
    cin >> s >> t;
    
    cout << s.size() << ' ' << t.size() << '\n';
    cout << s << t << '\n';

    swap(s[0], t[0]);

    cout << s << ' ' << t;
}