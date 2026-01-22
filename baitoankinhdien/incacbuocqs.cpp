#include<bits/stdc++.h>
using namespace std;
int partition(int a[], int l, int r){
    int pivot = a[r];
    int i = l -1 ;
    for(int j = l; j < r; j++){
        if(a[j] <=pivot){
            i++;
            swap(a[i], a[j]);
        }
    }
    i++;
    swap(a[i], a[r]);
    if(i > 0){
        cout <<"(";
        for(int k = 0; k < i; k++) cout << " " << a[k];
        cout <<" )";
    }
    cout << "[" << a[i] << "]";
    if(i < r){
        cout <<"(";
        for(int k = i + 1; k <= r; k++) cout << a[k]<< " ";
        cout << ")";

    }
    cout << endl;
    return i;

}  
void quicksort(int a[], int l, int r){
    if(l >= r) return;
    int p = partition(a,l,r);
    quicksort(a,l,p-1);
    quicksort(a,p+1,r);
} 
int main(){
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    quicksort(a,0,n-1);
    
}