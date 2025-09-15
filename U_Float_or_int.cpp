/* NRS */
#include <iostream>
using namespace std;

void solve()
{
    double n;
    cin >> n;

    int num = n;
    if ((n - num) == 0)
    {
        cout << "int " << n;
    }
    else
    {
        cout << "float " << num << ' ' << (n - num);
    }
}

int main()
{
    solve();
}