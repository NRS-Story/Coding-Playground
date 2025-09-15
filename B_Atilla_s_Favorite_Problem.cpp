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
        string s;
        cin >> s;
        int min = 0;
        for (int i : s)
        {
            int m = (i - 'a') + 1;
            min = max(min, m);
        }
        cout << min << endl;
    }
}