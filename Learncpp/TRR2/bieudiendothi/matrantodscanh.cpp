#include<bits/stdc++.h>
using namespace std;
int n, m;
vector<pair<int, int>> Edge;
int a[1001][1001];
int main(){
    cin >> n ;
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++) cin >> a[i][j];

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            if(a[i][j] == 1 && i < j){
                Edge.push_back({i, j});
            }
        }
    }
    for ( auto x : Edge){
        cout << x.first << " " << x.second << endl;
    }    
}