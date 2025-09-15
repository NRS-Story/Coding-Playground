#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    int cnt = 0, ans = 1;
    int arr[t];
    for (int i = 0; i < t; i++)
    {
        cin >> arr[i];
        if (arr[i] >= arr[i - 1])
        {
            cnt++;
            ans=max(ans,cnt);
        }
        else
        {
            cnt = 1;
        }
    }
    cout << ans << endl;
}