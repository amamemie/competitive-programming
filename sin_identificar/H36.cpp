#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;

vector<int> graph[205];
int mt[205];
bool used[205];

bool try_khun(int v){
    if(used[v])return true;
    used[v]=true;
    for(auto to : graph[v]){
        if(mt[to]==-1 or try_khun(mt[to])){
            mt[to]=v;
            return true;
        }
    }
    return false;
}

void solve(){
    int n,m;
    cin>>n;
    vector<int> b(n);
    for(int i = 0;  i<205; i ++){
        mt[i]=-1;
        used[i]=false;
    }
    for(int i =0 ; i <n ; i++){
        cin>>b[i];
    }
    cin>>m;
    vector<int> g(m);
    for(int i =0 ; i < m ;i++){
        cin>>g[i];
    } 
    for(int i =0 ; i < n ; i ++){
        for(int j= 0 ; j < m ; j++){
            if(abs(b[i]-g[j])<=1){
                graph[i].push_back(j+n);
            }
        }
    }
    for(int i =0 ; i< n ; i++){
        for(auto x : graph[i]){
            if(mt[x]==-1){
                mt[x]=i;
                used[i]=1;
                break;
            }
        }
    }
    for(int i = 0 ; i<n ; i++){
        if(used[i])continue;
        for(int j= 0 ; j < 205; j ++){
            used[i]=0;
        }
        try_khun(i);
    }
    int c=0;
    for(int i =0 ; i < 205; i ++){
        c+=(mt[i]!=-1);
    }
    cout<<c<<'\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}