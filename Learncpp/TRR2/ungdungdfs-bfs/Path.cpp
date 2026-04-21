#include<bits/stdc++.h>
using namespace std;
// tim duong di tu s den t
// duy tri them ham parent

int n, m, s , t;
vector<int> adj[1001];
bool visited[1001] ={false};
int parent[1001] = {0};
void inp(){
    cin >> n >> m;
    for(int i = 1; i <= m; i++){
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);


    }
}
void dfs(int u){
    visited[u] = true;
    for(int v : adj[u]){
        if(!visited[v]){
            parent[v] = u;
            dfs(v);
            
        }
    }
}
void path(int s, int t){
    dfs(s);
    if(!visited[t]) cout << "khong ton tai duong di giua hai diem nay";
    else{
        vector<int> path;
        while( s != t){
           path.push_back(t);
           t = parent[t]; 
        }
        path.push_back(s);
        reverse(path.begin(), path.end());
        for(int x : path) cout << x << " ";
        cout << endl;
    }
}
int main(){
    inp();
    cin >> s >> t;
    path(s, t);

}

