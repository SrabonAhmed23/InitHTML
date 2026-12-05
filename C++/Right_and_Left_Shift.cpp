#include <iostream>
using namespace std;
int main(){
    int x = 30;
    x = x<<1; // a << b  -> a * 2^b
    cout<<x<<endl; 

    x = x>>2; // a >> b  -> a / 2^b
    cout<<x<<endl;

    return 0;
}