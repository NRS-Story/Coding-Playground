/* Coded By NRS */
#include <bits/stdc++.h>
#define tc "Case " << i << ": "
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

ll t, a, b, c, i, j, n, m, x, y, z;

main()
{
    cin >> t;
    while (t--)
    {
        cin >> x >> y >> z;
        m = min(x, min(y, z));

        if (m == x)
            cout << "ALICE\n";
        else if (m == y)
            cout << "BOB\n";
        else
            cout << "CHARLIE\n";
    }
}