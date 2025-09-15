/* NRS */
#include <bits/stdc++.h>
using namespace std;

void pum(int n)
{
    int p = 1;
    for (int i = 1; i <= n; i++)
    {
        cout << p << ' ' << p + 1 << ' ' << p + 2 << ' ' << "PUM" << '\n';
        p += 4;
    }
}

int main()
{
    int n;
    cin >> n;
    pum(n);
}