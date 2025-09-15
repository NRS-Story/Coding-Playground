#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int i = 1, c = 0;
    while (true)
    {
        if (i % 3 != 0 && i % 10 != 3)
        {
            c++;
            if (c == n)
            {
                cout << i << endl;
                break;
            }
        }
        i++;
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve(); 
    }
}

// Coded by NRS//