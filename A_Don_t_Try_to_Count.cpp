/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ll T;
    cin >> T;
    while (T--)
    {
        ll n, m, c = 0;
        string s1, s2;
        cin >> n >> m >> s1 >> s2;
        while (s1.find(s2) == string::npos)
        {
            s1.append(s1);
            c++;
            if (c >= 6)
            {
                c = -1;
                break;
            }
        }
        cout << c << endl;
    }
}

// a aa aaaa aaaaaaaa aaaaaaaaaaaaaaaa aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa