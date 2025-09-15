/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

bool ok(const string &s)
{
    for (int i = 0; i + 2 < s.size(); i++)
    {
        if (s[i] == 'F' and s[i + 1] == 'F' and s[i + 2] == 'T' or s[i] == 'N' and s[i + 1] == 'T' and s[i + 2] == 'T')
            return true;
    }
    return false;
}

main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;

        sort(s.begin(), s.end());

        if (ok)
            reverse(s.begin(), s.end());

        cout << s << '\n';
    }
}