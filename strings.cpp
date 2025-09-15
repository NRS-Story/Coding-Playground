#include <bits/stdc++.h>
using namespace std;

int main() {
    char str1[101], str2[101];
    cin>>str1>>str2;


    for (int i = 0; i < strlen(str1); i++) {
        str1[i] = toupper(str1[i]);
        str2[i] = toupper(str2[i]);
    }

    int result = strcmp(str1, str2);
    if (result < 0) {
        cout<<"-1"<<endl;
    } else if (result > 0) {
        cout<<"1"<<endl;
    } else {
        cout<<"0"<<endl;
    }

    return 0;
}
