#include <iostream>
using namespace std;
int main(){
    int z;
    cin>>z;
    int n = z-1;
    for(int i = 1; i<=n; i++){
        if(i==1) cout<<" ";
        for(int j=1; j<=n-i+1; j++){
            cout<<" ";
        }
        for(int k = i; k<=i; k++){
            cout<<k;
        }
        for(int k = 1; k<=i*2-1; k++){
            cout<<" ";
        }
        for(int k = i; k>=i; k--){
            if(k==1){
                continue;
            }
            else cout<<k;
        }
        cout<<endl;
    }
    for(int i = 1; i<=(z*2)+1; i++){
        cout<<z;
    }
    return 0;
}