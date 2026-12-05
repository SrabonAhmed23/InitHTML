#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[10] ={ 1,6,4,2,7,3,6,8,9,30};
    for(int i = 0; i<9; i++){
        for(int j = i+1; j<10; j++){
            if(arr[i]<=arr[j]) continue;
            else if(arr[i]>arr[j]) swap(arr[i],arr[j]);
        }
    }
    for(int i = 0;i<10; i++){
        cout<<" "<<arr[i];
    }
}