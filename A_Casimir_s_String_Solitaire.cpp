/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, a, b, c;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;

        a = b = c = 0;
        for (auto i : s)
        {
            if (i == 'A')
                a++;
            else
            {
                if (i == 'B')
                    b++;
                else
                    c++;
            }
        }
        cout << (a + c == b ? "YES" : "NO") << endl;
    }
}