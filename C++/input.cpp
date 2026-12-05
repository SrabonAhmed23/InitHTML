#include<iostream>
using namespace std;
int main(){
    int A,B;
    cin>>A>>B;
    int temp;
    temp = A;
    A = B; 
    B = temp;
    cout<<"Giving Out the Integer : "<<A<<endl;
    cout<<"Giving Out the Integer : "<<B<<endl;
    return 0;
}