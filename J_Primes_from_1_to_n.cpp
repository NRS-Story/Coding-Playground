/* NRS */
#include <bits/stdc++.h>
using namespace std;

void printprimes(int n);

int main()
{
    int n;
    cin >> n;
    printprimes(n);
}

void printprimes(int n)
{
    vector<int> primes;
    for (int i = 2; i <= n; i++)
    {
        bool isPrime = true;
        for (int j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                isPrime = false;
                break;
            }
        }

        if (isPrime)
        {
            primes.push_back(i);
        }
    }

    for (int print : primes)
    {
        cout << print << " ";
    }
}