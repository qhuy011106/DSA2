#include<bits/stdc++.h>
using namespace std;
void countingsort(int a[], int n){
    int max = *max_element(a,a+n);
    vector<int> cnt(max+1, 0);
    for(int i = 0; i < n; i++){
        cnt[a[i]]++;
    }
    int index = 0;
    for(int i = 0; i <= max; i++){
        while(cnt[i]--){
            a[index] = i;
            index++;
        }
    }
}
int main(){
    int n;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    countingsort(a,n);
    for(int i = 0; i < n;i++) cout << a[i] << " ";
}