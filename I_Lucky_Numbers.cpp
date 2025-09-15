/* NRS */
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int t = n / 10;
    int u = n % 10;

    if (t != 0 && u % t == 0)
    {
        cout << "YES";
    }
    else if (t = !0 && t % u == 0)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}

int main()
{
    solve();
}