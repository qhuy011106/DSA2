#include<bits/stdc++.h>
using namespace std;

//   10 11
//   1 2
//   1 3
//   1 5
//   1 10
//   2 4 
//   3 6
//   3 7
//   3 9
//   6 7
//   5 8
//   8 9
int n, m;
vector<int> ke[1001];
bool visited[1001] = {false};
void inp(){
    for(int i = 1; i <= m; i++){
        int x, y;
        cin >> x >> y;
        ke[x].push_back(y);
        ke[y].push_back(x);
    }
}
void bfs(int u){
    queue<int> q;
    q.push(u);
    visited[u] = true;
    while(!q.empty()){
      int v = q.front();
      q.pop();
      cout << v << " ";
      for(int x : ke[v]){
        if(!visited[x]){
            q.push(x);
            visited[x] = true;
           
        }
      }
    }
}
int main(){
    cin >> n >> m;
    inp();
    bfs(1);
}
