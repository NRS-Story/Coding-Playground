/* NRS */
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int t;
    cin >> t;
    int even = 0, odd = 0, positive = 0, negative = 0;
    while (t--)
    {
        int n;
        cin >> n;

        if (n % 2 == 0)
            even++;
        else
            odd++;

        if (n > 0)
            positive++;
        else
        {
            if (n == 0)
                continue;
            negative++;
        }
    }
    cout << "Even: " << even << '\n'
         << "Odd: " << odd << '\n'
         << "Positive: " << positive << '\n'
         << "Negative: " << negative << '\n';
}

int main()
{
    solve();
}