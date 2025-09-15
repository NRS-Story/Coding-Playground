/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int n, m, b, cnt = 0;
    cin >> n >> m;

    for (int a = 0; a <= sqrt(n); a++)
    {
        b = n - a * a;
        if (a + b * b == m)
            cnt++;
    }
    cout << cnt << '\n';
}