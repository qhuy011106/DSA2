#include<bits/stdc++.h>
using namespace std;


// [a1, a2, ..., ak]
int a[100],n,k;
void Init(){
    for(int i = 1; i <= k; i++) a[i] = i;
}
void In(){
    for(int i = 1; i <= k; i++) cout << a[i] << " ";
    cout << endl;
}
void Try(int i){
    for(int j = a[i-1] + 1; j <= n - k + i; j++){
        a[i] = j;
        if(i == k) In();
        else Try(i + 1);

    }
}
int main(){
    cin >> n >> k;
    Init();
    Try(1);
}