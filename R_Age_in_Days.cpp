/* NRS */
#include <iostream>
using namespace std;

void solve();

int main()
{
    solve();
}

void solve()
{
    int n;
    cin >> n;

    cout << (n / 365) << " years" << '\n'
         << (n % 365) / 30 << " months" << '\n'
         << (n % 365) % 30 << " days" << '\n';
}