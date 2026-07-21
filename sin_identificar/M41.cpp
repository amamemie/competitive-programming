#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout<<#x<<" : "<<x<<'\n'
#define ll long long
using namespace std;

int n;
vector<ll> v;

bool f(ll mid){
    // mid++;
    ll mx=(1<<mid)-1;
    // dbg(mx);
    ll last=v[0];
    for(int i =1; i < n ; i++){
        if(v[i-1]<=v[i]){
            last=v[i];
            continue;
        }
        ll dif=abs(v[i]-last);
        // dbg(dif);
        if(dif>mx)return false;
        last=v[i-1];
    }
    // for(auto x : v)cout<<x<<' ';
    // cout<<'\n';
    return true;
}

void solve(){
    cin>>n;
    v.assign(n,0);
    for(int i =0; i< n ; i ++){
        cin>>v[i];
    }
    ll mx=-1;
    for(int i =1 ;i  < n ; i++){
        if(v[i-1]<=v[i])continue;
        ll dif=v[i-1]-v[i];
        v[i]=v[i-1];
        mx=max(dif,mx);
    }
    if(mx==-1)cout<<0;
    else{
        ll ans=64-__builtin_clzll(mx);
        cout<<ans;
    } 
    cout<<'\n';
    // ll l=-1;
    // ll r=40;
    // while(r-l>1){
        // ll mid=(r+l)/2;
        // if(!f(mid)){
            // l=mid;
        // }
        // else{
            // r=mid;
        // }
    // }
    // cout<<r<<'\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}