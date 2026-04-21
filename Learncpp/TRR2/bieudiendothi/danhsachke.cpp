#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int> adj[100];
//ajd[i]: luu sach sach ke dinh i
int main(){
    cin >> n >> m;
    for(int i = 1; i <= m; i++){
        int x,y ;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    for(int i = 1; i <= n; i++){
        cout << i << ": ";
        for(int x : adj[i]){
            cout << x << " ";
        }
        cout << endl;
    }
}
