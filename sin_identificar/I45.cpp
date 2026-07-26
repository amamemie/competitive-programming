#include <bits/stdc++.h>
#define ll long long
#define dbg(x) cout<<x<<" : "<<x<<'\n'
#define repl(i,a,b) for(int i = a; i <b ; i++)
using namespace std;

void solve(){
    int n,q;
    cin>>n>>q;
    vector<int> campamentos(61);
    vector<int> v(n);
    for(int i =0 ; i < n ; i ++){
        cin>>v[i];
        campamentos[v[i]]=1;
    }
    for(int i =1 ; i < 61; i++){
        campamentos[i]+=campamentos[i-1];
    }
    while(q--){
        int a,b;
        cin>>a>>b;
        ll ans=0ll;
        ll dist=v[a];
        ll camps=campamentos[v[a]];
        
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}