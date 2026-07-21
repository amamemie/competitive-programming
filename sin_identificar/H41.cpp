#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x <<" "<<x <<endl
#define ll long long
using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<int> v(n);
    vector<int> tengo(n+1,0);
    for(int i =0 ; i < n ; i ++)
    {
        cin>>v[i];
        tengo[v[i]]=1;
    }
    int ans[10000];
    int tot=0;
    int distintos=accumulate(tengo.begin(),tengo.end(),0);
    // dbg(distintos);
    // for(auto x :tengo)cout<<x<<' ';
    // cout<<'\n';
    if(distintos>m)cout<<"-1\n";
    else{
        tengo.assign(n+1,0);
        int ciclo[m+1];
        int ind=0;
        if(distintos<m){
            for(int i =0 ; i<m ; i++){
                ciclo[i]=v[i];
            }
        }
        else{
            for(int i = 0 ; i < m ; i++){
                while(ind<n and tengo[v[ind]]){
                    ind++;
                }
                ciclo[i]=v[ind];
                tengo[v[ind]]=1;
            }
        }
        int i=0;
        ind=0;
        while(i<n){
            if(v[i]==ciclo[ind]){
                i++;
            }
            ans[tot++]=ciclo[ind++];
            ind%=m;
        }
        cout<<tot<<'\n';
        for(int i =0; i < tot ; i++){
            cout<<ans[i]<<' ';
        }
        cout<<'\n';
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}