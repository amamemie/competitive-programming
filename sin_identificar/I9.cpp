#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define ll long long
using namespace std;
int n,m;
vector<set<int>> graph;
void solve(){
    cin>>n>>m;
    graph.resize(n+1);
    int anss=n+1;
    int mn=-1;
    vector<int> ans(n+1);
    for(int i =0 ;i <m ; i ++){
        int a,b;
        cin>>a>>b;
        graph[b].insert(a);
    }
    for(int i =1 ; i<= n ; i++){
        int c=0;
        for(auto x: graph[i]){
            if(!graph[x].count(i))c++;
        }
        mn=max(mn,c);
        ans[i]=c;
    }
    for(int i =1; i <= n ; i ++){
        if(ans[i]==mn){
            cout<<i<<' '<<mn<<'\n';
            return;
        }
    }
}

int main(){
    int t = 1; 
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}