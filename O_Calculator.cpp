/* NRS */
#include <iostream>
using namespace std;

void solve()
{
    int a, b;
    char c;
    cin >> a >> c >> b;

    switch (c)
    {
    case '+':
        cout << a + b << '\n';
        break;
    case '-':
        cout<<a-b<<'\n';
        break;
    case '*':
        cout<<a*b<<'\n';
        break;
    case '/':
        cout<<a/b<<'\n';
        break;
    default:
        break;
    }
}

int main()
{
    solve();
}