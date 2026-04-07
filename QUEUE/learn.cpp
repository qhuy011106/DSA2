#include<bits/stdc++.h>
using namespace std;
//LIFO
//push
//pop
//empty
//size
//front

int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    int t = q.front();
    cout << t << endl;
    cout << q.empty();
    q.pop();
    cout << q.front();
}
