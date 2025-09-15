/* NRS */
#include <iostream>
using namespace std;

void solve();

int main()
{
    solve();
}

void solve(){
    char x;
    cin >> x;
    if (x >= 'a' && x <= 'z')
    {
        x -= 32;
    }
    else
    {
        x += 32;
    }
    cout << x << '\n';
}