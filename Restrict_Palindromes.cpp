#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;

        string s;
        s.reserve(n);
        for (ll i = 0; i < n; i++)
        {
            s.push_back(char('a' + (i % 3)));
        }
        cout << s << '\n';
    }
}