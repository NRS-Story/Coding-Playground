/* NRS */
#include <bits/stdc++.h>
using namespace std;

void divisors(int n)
{
    vector<int> divisor;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            divisor.push_back(i);
        }
    }

    for (int print : divisor)
    {
        cout << print << endl;
    }
}

int main()
{
    int n;
    cin >> n;
    divisors(n);
}