/* NRS */
#include <bits/stdc++.h>
using namespace std;

void solve();

int main()
{
    solve();
}

void solve()
{
    int a, b;
    cin >> a >> b;

    if (a + b > 0 && abs(a - b) <= 1)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}