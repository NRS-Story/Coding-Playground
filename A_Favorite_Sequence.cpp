/* NRS */
#include <iostream>
using namespace std;

int main()
{
    int t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        int ar[n], br[n];
        for (int i = 0; i < n; i++)
            cin >> ar[i];
        int i = 0, j = n - 1;
        int k = 0;
        while (i <= j)
        {
            br[k] = ar[i];
            i++;
            k++;
            br[k] = ar[j];
            j--;
            k++;
        }

        for (int i = 0; i < n; i++)
            cout << br[i] << ' ';
        cout << '\n';
    }
}