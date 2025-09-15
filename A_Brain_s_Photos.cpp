/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, count(0);
    cin >> n >> m;
    char s[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> s[i][j];

            if (s[i][j] == 'C' || s[i][j] == 'M' || s[i][j] == 'Y')
            {
                count++;
            }
        }
    }

    cout << ((count > 0) ? "#Color" : "#Black&White");
}