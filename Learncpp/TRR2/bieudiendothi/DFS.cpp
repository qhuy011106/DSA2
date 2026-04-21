#include<bits/stdc++.h>
using namespace std;
int n, m;
//input
// 9 9
// 1 2
// 1 3
// 1 5
// 2 4
// 3 6
// 3 7
// 3 9
// 5 8
// 8 9
vector<int> adj[1001];
bool visited[1001] = {false};

void inp(){
    cin >> n >> m;
    for(int i = 1; i <= m; i++ ){
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
}
void dfs(int u){
    cout << u << " ";
    visited[u] = true;
    for(int x : adj[u]){
        if(!visited[x]) dfs(x);
    }
}
int main(){
    inp();
    dfs(1);
}