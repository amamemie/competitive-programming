#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define pb push_back
#define print(x) cout << x <<'\n'

void solve(){
    ll le;
    int n;
    cin>>le>>n;
    vector<ll> v(n);
    vector<int> tipe(n);
    for(int i = 0;  i < n ; i++){
        cin>>v[i]>>tipe[i];
    }
    vector<int> ind(n);
    iota(ind.begin(),ind.end(),0);
    sort(ind.begin(),ind.end(),[&](int i, int j){
        return v[i]<v[j];
    });
    ll ans=0;
    for(int i = 0 ; i < n ; i ++){
        if(tipe[ind[i]]==0){
            ans=max(ans,v[ind[i]]);
        }
        else{
            ans=max(ans,le-v[ind[i]]);
        }
    }
    cout<<ans<<'\n';
}

int main(){
    int t=1;
    // cin>>t;
    while(t--)solve();
    return  0;
}