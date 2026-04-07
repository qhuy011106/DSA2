#include<bits/stdc++.h>
using namespace std;
int a[100],n,k;
bool final = false;
void Init(){
    for(int i = 1; i <= k; i++) a[i] = i;;
}

void Sinh(){
    int i = k;
    while(i >= 1 && a[i] == n -k +i){
        --i;
    };
    if(i == k) final = true;
    else{
        a[i]++;
        for(int j = i + 1; j <= k; j++) a[j] = a[j-1] + 1;
    }
}
int main(){
    cin >> n >> k;
    Init();
    while(!final){
        for(int i = 1; i <= k; i++ ) cout << a[i] << " ";
        cout << endl;
        Sinh();
    }
}