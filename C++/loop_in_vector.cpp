#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    for(int i = 0; i<5; i++){ // Input using for loop into Vector
        int element;
        cin>>element;
        v.push_back(element);
    }
    
    for(int i = 0; i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    v.insert(v.begin()+1,99);
    for(int ele:v){
        cout<<ele<<" ";
    }
    cout<<endl;
    v.erase(v.end()-2);
    int idx = 0;
    while(idx <v.size()){
        cout<<v[idx++]<<" ";
    }
    return 0;
}