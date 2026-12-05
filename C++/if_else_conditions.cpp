#include <iostream>
using namespace std;
int main(){
    cout<<"Enter your Age : ";
    int x;
    cin>>x;
    if(x<12) cout<<"Child"<<endl;
    else if (x>= 12 && x<=18) cout<<"Teenager"<<endl;
    else cout<<"Adult"<<endl;
    return 0;
}