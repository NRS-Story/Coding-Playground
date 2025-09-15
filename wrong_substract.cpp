#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, l, r;
    cin >> n >> l;
    for (int i = 1; i <= l; i++)
    {
        r = n % 10;
        if (r == 0)
            n /= 10;
        else
            n -= 1;
    }
    cout << n;
}