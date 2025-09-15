/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int t;

int main()
{
    cin >> t;
    while (t--)
    {
        int ans(0);
        for (int i = 0; i < 10; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                char c;
                cin >> c;
                if (c == 'X')
                {
                    ans += min({i, 9 - i, j, 9 - j}) + 1;
                }
            }
        }
        cout << ans << endl;
    }
}