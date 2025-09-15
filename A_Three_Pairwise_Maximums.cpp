/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, a, b, c;
    cin >> t;
    while (t--)
    {
        cin >> a >> b >> c;
        if (a > b)
            swap(a, b);
        if (a > c)
            swap(a, c);
        if (b > c)
            swap(b, c);
        if (b == c)
        {
            cout << "YES" << endl
                 << a << " " << a << " " << c << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}