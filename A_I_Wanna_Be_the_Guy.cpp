#include <bits/stdc++.h>
using namespace std;

int main()
{
    int f;
    cin >> f;
    int arr[200];
    int p;
    cin >> p;
    for (int i = 0; i < p; i++)
    {
        cin >> arr[i];
    }
    int q;
    int flag = 0;
    cin >> q;
    for (int i = p; i < p + q; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr + (p + q));
    for (int i = 0; i < p + q; i++)
    {
        if (arr[i] == f)
        {
            flag = 1;
        }
    }
    if (flag == 1)
    {
        cout << "I become the guy.";
    }
    else
    {
        cout << "Oh, my keyboard!";
    }
}