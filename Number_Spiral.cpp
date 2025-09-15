/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

ll arr[5][5] = {{1, 2, 9, 10, 25}, {4, 3, 8, 11, 24}, {5, 6, 7, 12, 23}, {16, 15, 14, 13, 22}, {17, 18, 19, 20, 21}};

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll a, b;
        cin >> a >> b;

        cout << arr[a-1][b-1] << '\n';
    }
}