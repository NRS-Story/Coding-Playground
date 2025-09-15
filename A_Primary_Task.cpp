/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        bool ans = (s.size() > 2) && (s[0] == '1') && (s[1] == '0') && (s[2] != '0') && (s != "101");

        cout << (ans ? "YES" : "NO") << '\n';
    }
}