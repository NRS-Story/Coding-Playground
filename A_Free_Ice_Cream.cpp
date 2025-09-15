/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    long long x, d;
    cin >> n >> x;
    int cnt = 0;
    while (n--)
    {
        string s;
        cin >> s >> d;

        if (s == "+")
        {
            x += d;
        }
        else
        {
            if (x >= d)
            {
                x -= d;
            }
            else
            {
                cnt++;
            }
        }
    }

    cout << x << ' ' << cnt;
}