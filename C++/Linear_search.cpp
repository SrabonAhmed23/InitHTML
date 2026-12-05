#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"Enter your required Element :"<<endl;
    int x;
    cin>>x;
    for(int i = 0; i<n; i++){
        if(arr[i]==x){
            cout<<i<<" is the index";
        }
        else continue;
    }
    return 0;
}