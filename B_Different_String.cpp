/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s, x;
        cin >> s;
        x = s;
        sort(s.begin(), s.end());
        if (s.front() == s.back())
        {
            cout << "NO" << '\n';
        }
        else
        {
            cout << "YES" << '\n';
            if (x == s)
            {
                swap(s.front(), s.back());
            }
            cout << s << '\n';
        }
    }
}