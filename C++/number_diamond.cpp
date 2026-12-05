#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i = 1; i<=n/2-1; i++){
        for(int j = n-i; j>=0; j--){
            cout<<" ";
        }
        int x = 0;
        for(char k = 65; k<=65+i-1; k++){
            cout<<k;
            x = k;
        }
        for(char l = x-1; l>=65; l--){
            cout<<l;
        }
        cout<<endl;
    }
    return 0;
}