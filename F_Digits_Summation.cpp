/* NRS */
#include <iostream>
#define ll long long
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    int N = n % 10;
    int M = m % 10;

    cout << N + M << '\n';
}

int main()
{
    solve();
}