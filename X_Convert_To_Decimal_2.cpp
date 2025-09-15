/* NRS */
#include <bits/stdc++.h>
using namespace std;

int countOnes(int n)
{
    int count = 0;
    while (n > 0)
    {
        count += n & 1;
        n >>= 1;
    }
    return count;
}

int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        int N;
        cin >> N;
        int ones = countOnes(N);
        int result = (1 << ones) - 1;
        cout << result << endl;
    }
}