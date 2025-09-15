#include <bits/stdc++.h>
#define l length()
using namespace std;

int main()
{
    string s, s2;
    cin >> s;
    for (int i = 0; i < s.l; i++)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' || s[i] == 'y')
            continue;
        else if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U' || s[i] == 'Y')
            continue;
        else
            s2 += '.';
        s2 += tolower(s[i]);
    }

    cout<<s2<<endl;
}