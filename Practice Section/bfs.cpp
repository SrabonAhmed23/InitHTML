#include<bits/stdc++.h>
using namespace std;
int node,edge;
vector<int>graph[30];
int dist[30];
void bfs(int s){
    int inf=100;
    for (int i=1; i<=8; i++){
        dist[i]=inf;
    }
    dist[s]=0;
    queue<int>Q;
    Q.push(s);
    while(!Q.empty()){
        int u=Q.front();
        Q.pop();
        for(int i=0; i<graph[u].size(); i++){
            int v=graph[u][i];
            if(dist[v]==inf){
                dist[v]=dist[u]+1;
                Q.push(v);
            }
        }
    }
    cout<<endl;
    for(int i=1; i<=8; i++){
        cout<<"distance from source to "<<i<< " is "<<dist[i]<<endl;
    }
}
int main(){
    cin>>node>>edge;
    for(int i=1; i<=edge; i++){
        char a,b;
        cin>>a>>b;
        int x,y;
        x=(int)(a-'r'+1);
        y=(int)(b-'r'+1);
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    cout<<endl;
    for(int i=1; i<=8; i++){
        cout << "For node " << char('r' + i - 1) << ": ";
        for(int j=0; j<graph[i].size(); j++){
            int x = graph[i][j];
            cout << char('r' + x - 1) << " ";
        }
        cout<<endl;
    }
    cout<<endl;
    for(int i=1; i<=8; i++){
        cout<<"For node "<<i<<": ";
        for(int j=0; j<graph[i].size(); j++)
        {
            int x=graph[i][j];
            cout<<x<<" ";
        }
        cout<<endl;
    }
    bfs(3);
    return 0;
}
/*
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

