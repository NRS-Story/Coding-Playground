#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, a, b;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    for (cin >> t; t > 0; t--)
    {
        cin >> a >> b;
        if (a == b)
            cout << 0;
        else if (a % b == 0 or b % a == 0)
            cout << 1;
        else
            cout << 2;
        cout << '\n';
    }
}