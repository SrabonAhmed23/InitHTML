#include<iostream>
using namespace std;
int main(){
try {
    try {
        throw;
    }
    catch (int n) {
        cout << "Inner Catch";
        throw;   // rethrows the SAME exception
    }
}
catch (int x) {
    cout << "Outer Catch";
}
cout << "End";
return 0;
}


