/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

string pi = "314159265358979323846264338327";

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        ll c = 0;
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] != pi[i])
                break;
            else
                c++;
        }
        cout << (c > 0 ? c : 0) << endl;
    }
}