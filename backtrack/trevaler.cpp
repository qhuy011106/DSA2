#include<bits/stdc++.h>
using namespace std;
int n, c[105][105]; // n thanh pho, c la maatrix cost
int x[100]; // x[i] la thu tu thanh pho da di qua
int d = 0, ans = INT_MAX; // d la gia va ans la cost toi uu
int visited[100];
void nhap(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <=n; j++) cin >> c[i][j];
    }
}
void Try(int i){
    for(int j = 1; j <= n; j++){
        if(visited[j] == 0){ // ktra thanh pho da di qua hay chua
            x[i] = j;
            d += c[x[i-1]][x[i]];
            visited[j] = 1;
            if(i == n) ans = min(ans, d + c[x[n]][x[1]]);
            else Try(i + 1);
            //backtrack
            visited[j] = 0;
            d -= c[x[i-1]][x[i]];

        }
    }
}
int main(){
    nhap();
    x[1] = 1;
    visited[1] = 1;
    Try(2);
    cout << ans << endl;
    for(int i = 1; i <= n; i++) cout << x[i] << " ";
    cout << endl;

}