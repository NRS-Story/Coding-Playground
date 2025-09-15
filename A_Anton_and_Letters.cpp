#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    set<char> x;
    getline(cin, s);
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            x.insert(s[i]);
    }
    cout << x.size();
}