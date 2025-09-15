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
    long long int a, b, c, d;
    cin >> a >> b >> c >> d;

    if (a + b - c == d)
    {
        cout << "YES";
    }
    else if (a + b * c == d)
    {
        cout << "YES";
    }
    else if (a - b + c == d)
    {
        cout << "YES";
    }
    else if (a - b * c == d)
    {
        cout << "YES";
    }
    else if (a * b + c == d)
    {
        cout << "YES";
    }
    else if (a * b - c == d)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}