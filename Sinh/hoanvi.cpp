#include<bits/stdc++.h>
using namespace std;
int a[100], n;
bool final = false;
void Init(){
    for(int i = 1; i <= n; i++) a[i] = i;
}
void Sinh(){
    int i = n;
    while( i >= 0 && a[i] > a[i + 1]){ // tim vi tri i dau tien sao cho a[i] < a[i + 1]
        i--;
    }
    if(i == 0) final = true;
    else{
        int j = n;
        while(a[j] <= a[i]) j--;
        swap(a[i], a[j]);
        int l = i + 1, r = n;
        while( l < r){
            swap(a[l], a[r]);
            l++, r--;
        }
        //reverse(a + i + 1, a + n + 1)
        
    }
}
int main(){
    cin >> n;
    Init();
    while(!final){
        for(int i = 1; i <= n; i++) cout << a[i] << " ";
        cout << endl;
        Sinh();
    }
}