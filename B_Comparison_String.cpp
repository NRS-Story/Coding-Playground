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
        cin >> s;

        ll cnt = 1, best = 1;
        for (ll i = 0; i < n - 1; i++)
        {
            (s[i] != s[i + 1] ? cnt = 1 : cnt++);
            best = max(best, cnt);
        }
        cout << best + 1 << '\n';
    }
}