/* NRS */
#include <bits/stdc++.h>
using namespace std;

void sum(int n, int m)
{

    int sum = 0;
    if (n > m)
    {
        for (int i = m; i <= n; i++)
        {
            cout << i << ' ';
            sum += i;
        }
    }
    else
    {
        for (int i = n; i <= m; i++)
        {
            cout << i << ' ';
            sum += i;
        }
    }
    cout << "sum =" << sum << endl;
}

int main()
{
    int n, m;
    while (cin >> n >> m)
    {
        if (n <= 0 || m <= 0)
        {
            break;
        }
        sum(n, m);
    }
}