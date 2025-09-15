/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, n, cs = 0;
    cin >> t;
    while(t--)
    {
        cs++;
        cin >> n;
        cout << "Case " << cs << ": ";
        cout << (n & 1 ? "odd" : "even") << endl;
    }
}