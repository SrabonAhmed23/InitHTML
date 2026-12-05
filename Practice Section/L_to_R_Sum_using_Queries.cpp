#include<bits/stdc++.h>
using namespace std;
int Sum(int L, int R, vector<int> &v){
    int x = v[R];
    int y = v[L-1];
    return x-y;
}
int main(){
    int n;
    cout<<"Size of the Array : ";
    cin>>n;
    cout<<"Enter the array : ";
    vector<int> v;
    for(int i = 0; i<n; i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    cout<<"Enter Number of Queries : ";
    int Q;
    cin>>Q;
    for(int i = 1; i<n; i++){
        v[i]+=v[i-1];
    }
    for(int i = 1; i<=Q; i++){
        cout<<"Enter L and R : ";
        int L, R;
        cin>>L>>R;

        cout<<Sum(L, R, v);
    }
    

    return 0;
}