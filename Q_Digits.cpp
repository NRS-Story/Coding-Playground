#include <bits/stdc++.h>
#define ll long long int
using namespace std;

void ReverseDigits(int t);

int main()
{
    int t;
    cin >> t;
    ReverseDigits(t);
}

void ReverseDigits(int t)
{
    ll num;
    while (t--)
    {
        cin >> num;
        while (num > 0)
        {
            cout << num % 10 << ' ';
            num /= 10;
        }
        cout << '\n';
    }
}