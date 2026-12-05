#include <bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter Array size"<<endl;;
    int x;
    cin>>x;
    cout<<"Enter K steps"<<endl;
    int k;
    cin>>k;
    int arr[x];
    for(int i = 0; i<x; i++){
        cin>>arr[i];
    }
    int arr1[x];
    int l = 0;
    for(int i = x; i>k; i--){
        arr1[l] = arr[x];
        l++;
    }
    return 0;
}