#include <iostream>
#include <stack>
#include <string>
using namespace std;
bool isBalanced(const string &s) {
    stack<char> st;
    for(char ch : s) {
        if(ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        }
        else if(ch == ')' || ch == '}' || ch == ']') {
            if(st.empty()) return false;
            char top = st.top();
            st.pop();
            if( (ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '[') )
                return false;
        }
    }
    return st.empty();
}
int main() {
    string expr;
    cout << "Enter expression: ";
    cin >> expr;
    if(isBalanced(expr))
        cout << "Balanced\n";
    else
        cout << "Not Balanced\n";

    return 0;
}
