/* NRS */
#include <bits/stdc++.h>
using namespace std;

void prime(int n)
{
    if (n == 1)
    {
        cout << "NO";
        return;
    }
    else
    {
        for (int i = 2; i * i <= n; ++i)
        {
            if (n % i == 0)
            {
                cout << "NO";
                return;
            }
        }
        cout << "YES";
    }
}

int main()
{
    int n;
    cin >> n;
    prime(n);
}