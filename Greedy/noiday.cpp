// cho n day co chieu dai lan luot luu trong mang a, tim chi phi noi day min
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
    priority_queue<int, vector<int>, greater<int>> Q;
    for(int i = 0; i < n; i++){
       int x; cin >> x;
       Q.push(x); 
    }
    int ans = 0;
    while(Q.size() > 1){
        int t1 = Q.top();
        Q.pop();
        int t2 = Q.top();
        Q.pop();
        ans += t1 + t2;
        Q.push(t1 + t2);
    }
    cout << ans << endl;
    }
}