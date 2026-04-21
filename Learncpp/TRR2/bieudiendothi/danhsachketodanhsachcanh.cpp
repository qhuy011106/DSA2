#include<bits/stdc++.h>
using namespace std;
int n;
int a[1001][1001];
vector<pair<int, int >> Edge;
int main(){
    cin >> n;
    cin.ignore();

    for(int i = 1; i <= n; i++){
        string s, num;
        getline(cin, s);
        stringstream ss (s);
        while(ss >> num){
            if(i < stoi(num)) Edge.push_back({i, stoi(num)});
        }
    }
    for(auto x : Edge){
        cout << x.first << " " << x.second << endl;
    }
}