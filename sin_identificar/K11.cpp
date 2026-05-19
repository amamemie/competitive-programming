#include <bits/stdc++.h>
#define ll long long 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace  std;

void solve(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i = 0; i  < n ; i++){
        cin>>v[i];
    }
    vector<int> pos(n);
    pos[0]=v[0];
    int ind=0;
    vector<int> act(n+1);
    vector<vector<int>> graph(n+1);
    for(int i =0 ; i < n-1 ; i++){
        if((ind+2)%n!=0){
            pos[(ind+2)%n]=v[i+1];
            ind+=2;
            ind%=n;
        }
        else{
            ind=1;
            pos[ind]=v[i+1];
        }
        // for(int i = 0 ; i < n ; i ++){
        //     cout<<pos[i]<<' ';
        // }
        // cout<<'\n';
    }
    for(int i = 0 ; i < n ; i ++){
        graph[pos[i]].push_back(pos[(i+1)%n]);
    }
    for(int i = 0; i < n; i ++){
        // cout<<graph[graph[i+1][0]][0]<<' ';
        if(graph[graph[i+1][0]][0]!=v[i]){
            cout<<"-1\n";
            return;
        }
    }
    for(int i = 0 ; i < n ; i ++){
        cout<<graph[i+1][0]<<' ';
    }
    cout<<'\n';
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}