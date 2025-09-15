/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, c = 0, ans = 0;
        cin >> n;
        int ar[n];
        for (int i = 0; i < n; i++)
        {
            cin >> ar[i];
            if (ar[i] == 0)
                c++;
            else
            {
                ans = max(ans, c);
                c = 0;
            }
        }
        ans = max(ans, c);
        cout << ans << endl;
    }
}