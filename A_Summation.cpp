/* NRS */
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main()
{
    ll n, sum = 0;
    cin >> n;
    ll arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }
    cout << abs(sum);
}