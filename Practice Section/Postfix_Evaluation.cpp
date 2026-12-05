#include<bits/stdc++.h>
using namespace std;
int eval(string post) {
    stack<int> s;
    for (int i = 0; i<post.length(); i++){
        char c = post[i];
        if (isdigit(c)) s.push(c - '0');
        else {
            int b = s.top(); 
            s.pop();
            int a = s.top(); 
            s.pop();
            if (c == '+') s.push(a + b);
            else if (c == '-') s.push(a - b);
            else if (c == '*') s.push(a * b);
            else if (c == '/') s.push(a / b);
            else if (c == '^') s.push(pow(a, b));
        }
    }
    return s.top();
}
int main() {
    string post;
    cin >> post;
    cout << eval(post);
}
