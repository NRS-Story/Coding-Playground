/* NRS */
#include <iostream>
using namespace std;

void solve()
{
    int a, b, c;
    char s, t;
    cin >> a >> s >> b >> t >> c;

    if (a + b == c || a - b == c || a * b == c)
    {
        cout << "Yes" << endl;
    }
    else
    {
        if (s == '+')
        {
            cout << a + b;
        }
        else if (s == '-')
        {
            cout << a - b;
        }
        else if (s == '*')
        {
            cout << a * b;
        }
    }
}

int main()
{
    solve();
}