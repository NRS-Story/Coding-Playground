#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t;
string s;

signed main()
{
    cin >> t;
    while (t--)
    {
        cin >> s;
        stack<char> st;

        for (char c : s)
        {
            if (c == '(')
                st.push(c);
            else
            {
                if (!st.empty() and st.top() == '(')
                    st.pop();
                else
                    st.push(c);
            }
        }
        cout << st.empty() << '\n';
    }
}