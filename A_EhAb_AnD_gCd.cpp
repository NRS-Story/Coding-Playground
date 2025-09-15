/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        if (n % 2 == 0)
        {
            cout << n / 2 << ' ' << n / 2;
            cout << '\n';
        }
        else
        {
            cout << 1 << " " << n - 1;
            cout << '\n';
        }
    }
}