#include<bits/stdc++.h>
using namespace std;

void selectioSort(int a[], int n){
    for(int i = 0; i < n; i++){
        int min_pos = i;
        for(int j = i + 1; j < n; j++){
            if(a[j] < a[min_pos]) min_pos = j;

        }
        int tmp = a[i];
        a[i] = a[min_pos];
        a[min_pos] = tmp;

    }
}
int main(){
    int n;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    selectioSort(a,n);
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
} 