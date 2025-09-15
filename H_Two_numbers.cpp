/* NRS */
#include <iostream>
#include <cmath>
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;

    double num = (double)n / m;

    cout << "floor " << n << " / " << m << " = " << floor(num) << '\n'
         << "ceil " << n << " / " << m << " = " << ceil(num) << '\n'
         << "round " << n << " / " << m << " = " << round(num) << '\n';
}

int main()
{
    solve();
}