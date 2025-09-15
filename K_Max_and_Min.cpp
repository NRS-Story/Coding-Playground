/* NRS */
#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    int mi = min(min(a, b), c);
    int ma = max(max(a, b), c);

    cout << mi << ' ' << ma << '\n';
}