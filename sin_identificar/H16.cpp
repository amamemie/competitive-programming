#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<ll> v(n);
    vector<ll> k(n);
    vector<ll> tot(n);
    for(int i =0; i < n ; i ++){
        cin>>v[i];
    }
    for(int i= 0 ; i < n ; i ++){
        cin>>k[i];
    }
    for(ll i =0; i < n ; i ++){
        tot[i]=v[i]+k[i];
    }
    // for(auto x:  tot){
    //     cout<<x<<' ';
    // }
    // cout<<'\n';
    ll ans=0ll;
    ll mx=0ll;
    bool sw=1;
    int last=0;
    for(int i =0 ; i <n-1; i ++){
        // cout<<ans<<'\n';
        if(v[i]>v[i+1]){
            // cout<<last<<"!!pinga";
            // if(!sw){
            //     ans+=tot[i]+last;
            // }
            sw=1;
            mx=max(mx,tot[i]+last);
            last++;
        }
        else{
            ans+=mx;
            mx=0;
            sw=0;
            ans+=tot[i];
            last=0;
        }
    }
    if(sw){
        mx=max(mx,tot.back()+last);
        ans+=mx;
    }
    else{
        ans+=tot[n-1];
    }
    cout<<ans;
}
int main(){
    int t = 1;
    fast_io;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}