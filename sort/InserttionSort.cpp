#include<bits/stdc++.h>
using namespace std;
//1 2 5 8 9 4 10
void InserttionSort(int a[], int n){
    for(int i = 1; i < n; i++){
        int key = a[i];
        int j = i - 1;
        while(j >= 0 && a[j] > key){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }
}
int main(){
    int n;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    InserttionSort(a,n);
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}