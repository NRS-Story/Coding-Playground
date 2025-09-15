/* Nafij Sadi */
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
        int ar[n];
        for (int i = 0; i < n; i++)
        {
            string s;
            cin >> s;
            for (int j = 0; j < 4; j++)
            {
                if (s[j] != '.')
                {
                    ar[i] = j + 1;
                }
            }
        }
        reverse(ar, ar + n);
        for (int r : ar)
        {
            cout << r << " ";
        }
        cout << endl;
    }
}