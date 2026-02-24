#include<bits/stdc++.h>
using namespace std;
int a[100], n;
void In(){
    for(int i = 1; i <= n; i++) cout << a[i] << " ";
    cout << endl;
}
void Try(int i){
    //gan gia tri co the cho a[i]
    for(int j = 0; j <= 1; j++){
        a[i] = j;
        if(i == n) In();
        else Try(i + 1);
    }
}
int main(){
    cin >> n;
    Try(1);
}