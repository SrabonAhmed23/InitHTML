#include <iostream>
#include <string>
using namespace std;
void computeLPS(string P, int m, int lps[]) {
    int len = 0; 
    lps[0] = 0; 
    int i = 1;
    while (i < m) {
        if (P[i] == P[len]) {
            len++;
            lps[i] = len;
            i++;
        } 
        else {
            if (len != 0) {
                len = lps[len - 1];
            } 
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
}
void KMP_Search(string T, string P) {
    int n = T.length();
    int m = P.length();
    int lps[m];1
    computeLPS(P, m, lps);
    int i = 0; 
    int j = 0; 
    cout<<"Final LPS Array is : ";
    for(int i = 0; i<m ; i++){
        cout<<lps[i]<<" ";
    }
    cout<<endl;
    while (i < n) {
        if (P[j] == T[i]) {
            i++;
            j++;
        }
        if (j == m) {
            cout << "Pattern found at index " << (i - j) << endl;
            j = lps[j - 1];
        }
        else if (i < n && P[j] != T[i]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }
}
int main() {
    string text = "aabbbbaabababaab";
    string pattern = "ababaab";
    KMP_Search(text, pattern);
    return 0;
}
