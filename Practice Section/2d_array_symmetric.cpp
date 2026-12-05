#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[3][3] = { {10, 20, 30}, 
                    {20, 60, 70},
                    {30, 70, 110} 
                  };
    bool symmetric = true;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(a[i][j] != a[j][i]){
                symmetric = false;
                break;
            }
        }
        if(!symmetric) break;
    }
    if(symmetric) cout << "The matrix is symmetric" << endl;
    else cout << "The matrix is not symmetric" << endl;

    return 0;
}
