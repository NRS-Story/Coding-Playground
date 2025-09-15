#include <bits/stdc++.h>
using namespace std;

int main()
{
    int s, y, t;
    cin >> s >> y >> t;
    int a = s + y + t;
    int b = s * (y + t);
    int c = s * y * t;
    int d = (s + y) * t;
    int arr[] = {a, b, c, d};
    int max = arr[0];
    for (int i = 0; i < 4; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }
    cout << max;
}