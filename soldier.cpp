#include <bits/stdc++.h>
using namespace std;
 
int main()
{
	int pr,t,pi;
	cin>>pr>>t>>pi;
	int T=0;
	for(int i=1; i<=pi; i++) {
		T=T+(pr*i);
	}
	if(t<T) cout<<T-t;
	else cout<<"0";
 
	return 0;
}