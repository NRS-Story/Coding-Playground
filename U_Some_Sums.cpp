/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, a, b;
    cin >> n >> a >> b;
    int totalSum = 0;

    for (int i = 1; i <= n; ++i)
    {
        int currentNum = i;
        int digitSum = 0;
        while (currentNum > 0)
        {
            digitSum += currentNum % 10;
            currentNum /= 10;
        }
        if (digitSum >= a && digitSum <= b)
        {
            totalSum += i;
        }
    }

    cout << totalSum << endl;
}