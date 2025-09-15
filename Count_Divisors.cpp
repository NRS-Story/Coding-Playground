/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll a, b, c, count = 0;
    cin >> a >> b >> c;

    for (int i = a; i <= b; i++)
    {
        if (i % c == 0)
            count++;
    }
    cout << count << '\n';
}