#include<bits/stdc++.h>
using namespace std;
int PreCal(char op);
string InfiTOPostfi(string InFi);
int EvaluationOfPostfix(string post);

int main() {
    string InFi;
    cin >> InFi;
    string post = InfiTOPostfi(InFi);
    cout << post << endl;
    cout << EvaluationOfPostfix(post) << endl;
}
int PreCal(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}
string InfiTOPostfi(string InFi){
    stack<char> str;
    string post;
    int k = 0;
    while (k < InFi.size()){
        char c = InFi[k];
        if (isalnum(c)) post += c;
        else if (c == '(') str.push(c);
        else if (c == ')'){
            while (!str.empty() && str.top() != '(') {
                post += str.top();
                str.pop();
            }
            str.pop();
        } 
        else{
            while (!str.empty() && PreCal(str.top()) >= PreCal(c)) {
                post += str.top();
                str.pop();
            }
            str.push(c);
        }
        k++;
    }
    while(!str.empty()){
        post += str.top();
        str.pop();
    }
    return post;
}
int EvaluationOfPostfix(string post) {
    stack<int> st;
    int i = 0;
    while (i < post.size()) {
        char c = post[i];
        if (isdigit(c)) st.push(c - '0');
        else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            if (c == '+') st.push(a + b);
            else if (c == '-') st.push(a - b);
            else if (c == '*') st.push(a * b);
            else if (c == '/') st.push(a / b);
            else if (c == '^') st.push(pow(a, b));
        }
        i++;
    }
    return st.top();
}