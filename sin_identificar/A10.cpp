#include <bits/stdc++.h>
#define ll long long 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

void solve(){
    int n;
    cin>>n;
    vector<pair<int,int>> vp(n);
    vector<pair<int,int>> uwu;
    for(int i = 0 ; i < n ; i ++){
        int a,b;
        cin>>a>>b;
        vp[i]={a,b};
        uwu.push_back({a,i});
        uwu.push_back({b,i});
    }
    sort(uwu.begin(),uwu.end());
    vector<int> ans(n);
    
}

int main(){
    solve();
    return 0;
}