#include <iostream>
using namespace std;
int main(){
	int x,y,z;
	cin>>x>>y>>z;
	cout<<max(max(y,z),x)-min(x,min(y,z));
	return 0;
}