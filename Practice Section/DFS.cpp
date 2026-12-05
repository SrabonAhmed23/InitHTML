#include<bits/stdc++.h>
using namespace std;
int node, edge;
vector<int> graph[30];
bool visited[30];
void dfs(int s){
    stack<int> st;
    st.push(s);
    while(!st.empty()){
        int u = st.top();
        st.pop();
        if(!visited[u]){
            visited[u] = true;
            cout << char('r' + u - 1) << " "; 
            for(auto v : graph[u]){
                if(!visited[v]){
                    st.push(v);
                }
            }
        }
    }
}
int main(){
    cin >> node >> edge;
    for(int i = 1; i <= edge; i++){
        char a, b;
        cin >> a >> b;
        int x = a - 'r' + 1;
        int y = b - 'r' + 1;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    for(int i = 1; i <= node; i++)
        visited[i] = false;
    cout << "DFS Traversal starting from node r:\n";
    dfs(1); 
    return 0;
}

/*
Sample Input:
8 9
r v
r s 
s w
t w
t u
t x
u y
w x
x y
*/
