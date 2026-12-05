#include <iostream>
using namespace std;
int main(){
    int n = 7;
    for(int i = 1; i<=7; i++){
        for(int j = 1; j<=7; j++){
            if(j==n/2+1 || i == n/2+1) cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}