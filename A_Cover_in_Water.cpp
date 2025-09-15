/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ll t, n;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> n >> s;

        ll c = 0;
        if (s.find("...") != string::npos)
        {
           c = 2;
        }
        else
        {
            for (int i = 0; i < n; i++)
            {
                if (s[i] == '.')
                {
                    c++;
                }
            }
        }

        cout << c << '\n';
    }
}