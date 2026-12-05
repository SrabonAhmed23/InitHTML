#include <bits/stdc++.h>
using namespace std;
int main(){
int x;
cin>>x;
for(int i = 2; i<x; i++){
    if(x==2) {
        cout<<"It is a prime Number"<<endl;
        break;
    }
    else if(x%i==0) {
        cout<<"It is not a prime Number"<<endl;
        break;
    }
    else {
        cout<<"It is a prime Number"<<endl;
        break;
    }
} 
return 0;
}