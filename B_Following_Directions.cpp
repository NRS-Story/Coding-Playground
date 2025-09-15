/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x(0), y(0);
        bool f = false;
        int n;
        cin >> n;
        string s;
        cin >> s;
        for (auto i : s)
        {
            if (i == 'L')
                x--;
            else if (i == 'R')
                x++;
            else if (i == 'U')
                y++;
            else if (i == 'D')
                y--;
            if (x == 1 && y == 1)
            {
                f = true;
            }
        }
        cout << (f ? "YES" : "NO") << endl;
    }
}