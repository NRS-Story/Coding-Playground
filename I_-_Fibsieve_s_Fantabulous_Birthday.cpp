/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int t, c = 0;
    cin >> t;
    while (t--)
    {
        c++;
        ll s;
        cin >> s;

        ll n = ceil(sqrt((double)s));
        ll sq = n * n;
        ll diff = sq - s;

        ll x, y;
        if (diff < n)
        {
            x = n;
            y = diff + 1;
        }
        else
        {
            y = n;
            x = s - (n - 1) * (n - 1);
        }

        if (n % 2 == 0)
            swap(x, y);

        cout << "Case " << c << ": " << y << " " << x << endl;
    }
}
