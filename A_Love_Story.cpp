/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string str = "codeforces";
        int cnt = 0;

        string s;
        cin >> s;

        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] != str[i])
                cnt++;
        }
        cout << cnt << '\n';
    }
}
