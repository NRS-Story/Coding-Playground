#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;

    int a, b;
    a = min(((k * l) / nl), c * d);

    b = p / np;
    cout << (min(a, b)) / n << endl;
}
