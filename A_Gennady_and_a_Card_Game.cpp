/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int t = 5, tt = 0;
    while (t--)
    {
        string n;
        cin >> n;

        if (s[0] == n[0])
        {
            tt = 1;
        }
        else if (s[1] == n[1])
        {
            tt = 1;
        }
    }
    cout << (tt == 1 ? "YES" : "NO");
}