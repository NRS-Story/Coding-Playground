#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

stack<char> st;
string s;

signed main()
{
    cin >> s;
    for (ll i = 0; i < s.size(); i++)
    {
        if (s[i] == ')')
        {
            if (!st.empty() && st.top() == '(')
                st.pop();
            else
                st.push(s[i]);
        }
        else
            st.push(s[i]);
    }
    return cout << s.size() - st.size() << '\n', 0;
}