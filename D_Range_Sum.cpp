/* NRS */
#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--)
    {
        ll L, R;
        cin >> L >> R;
        ll sum = (L + R) * (R - L + 1) / 2;
        cout << sum << '\n';
    }
   
}