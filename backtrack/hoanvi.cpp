#include<bits/stdc++.h>
using namespace std;
int a[100], n;
int visited[100] = {false}; // chua th nao duoc dung
// visited[i] = false : a[i] chua duoc dung
// visited[i] = true : a[i] da duoc dung

void Init(){
    for(int i = 1; i <= n; i++) a[i] = i;
}
void In(){
    for(int i = 1; i <= n; i++) cout << a[i] << " ";
    cout << endl;
}
void Try(int i){
    for(int j = 1; j <= n; j++){
        //ktra xem co gan j cho a[i] duoc khong, neeu khong keim tra sinh ra chinh hop lap
        if(visited[j] == false){
            a[i] = j;
            visited[j] = true;
            if(i == n) In();
            else Try(i + 1);
            visited[j] = false;
        }

    }
}
int main(){
    cin >> n;
    Init();
    Try(1);
}
