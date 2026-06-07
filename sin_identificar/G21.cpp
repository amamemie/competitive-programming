#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x<<'\n'
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<string> mt(n);
    vector<stack<int>> st(n);
    for(int i =0 ; i  < n ; i ++){
        cin>>mt[i];
        for(int j = 0 ; j < m  ; j++){
            if(mt[i][j]=='C')st[i].push(j);
        }
    }
    // for(auto x :st){
        //     for(auto y : x){
        //         cout<<y<<' ';
        //     }
        //     cout<<'\n';
        // }
    int ans=0;
    for(int i =0 ; i < n ; i ++){
        if(st[i].empty())continue;
        ans++;
        int act=st[i].top();
        int ii=i+1;
        while(ii<n){
            // dbg(act);
            // dbg(ii);
            if(st[ii].empty() or st[ii].top()<act){
                ii++;
                continue;
            }
            int aux=st[ii].top();
            while(!st[ii].empty() and st[ii].top()>=act){
                st[ii].pop();
            }
            act=aux;
            ii++;
        }
        // cout<<"now in "<<i<<'\n';
        // for(auto x :st){
        //     for(auto y : x){
        //         cout<<y<<' ';
        //     }
        //     cout<<'\n';
        // }
    }
    cout<<ans;
}

int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}