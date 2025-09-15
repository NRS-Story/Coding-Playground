#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9+7;

ll t, n, x; 

void solve(){
    cin >> n;
    
    vector<ll>a(n), b = {};
    for(auto &i:a)
        cin >> i;
    
    for(auto i = 0; i < n;  i++){
        for(auto j = i+1; j < n;  j++){
            if(a[i] > a[j])
                b = {a[i], a[j]};
        }
    }

    if(b.empty())
        cout << "NO\n";
    else
        cout << "YES\n2\n" << b[0] << ' ' << b[1] << '\n';
    

}

signed main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while(t--)
        solve();
}