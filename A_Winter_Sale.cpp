/* NRS */
#include <bits/stdc++.h>
using namespace std;

void price()
{
    int x, p;
    cin >> x >> p;

    double result = p/(1-x/100.0);

    cout << fixed << setprecision(2) << result;
}

int main()
{
    price();
}