#include<bits/stdc++.h>
using namespace std;

int n, c[105][105];
int x[100];
int d = 0, ans = INT_MAX;
int cmin = INT_MAX;
int visited[100] = {0};
long long cnt = 0;

void Nhap(){
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> c[i][j];
            if(i != j)
                cmin = min(cmin, c[i][j]);
        }
    }
}

void Try(int i){
    cnt++;
    for(int j = 1; j <= n; j++){
        if(!visited[j]){
            x[i] = j;
            visited[j] = 1;
            d += c[x[i-1]][x[i]];

            if(i == n){
                ans = min(ans, d + c[x[n]][x[1]]);
            }
            else if(d + (n - i + 1) * cmin < ans){
                Try(i + 1);
            }

            // backtrack
            visited[j] = 0;
            d -= c[x[i-1]][x[i]];
        }
    }
}

int main(){
    cin >> n;
    Nhap();

    x[1] = 1;          // xuất phát từ thành phố 1
    visited[1] = 1;

    Try(2);

    cout << ans << " " << cnt;
}