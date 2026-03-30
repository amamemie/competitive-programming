#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for (ll i = a; i < b; i++)
#define f first
#define s second
#define dbg(x) cout << #x <<" :" <<x <<"\n"
using namespace std;
const int N = 1e5+10;


int n;
vector<pair<ll,pair<ll,ll>>> v;
vector<ll> dp;

ll f(int i){
    if(i>=n){
        return 0;
    }
    ll &ans=dp[i];
    if(ans!=-1)return ans;
    ans=f(i+1);
   int ind=upper_bound(v.begin(),v.end(),v[i],[&](pair<ll,pair<ll,ll>> val, pair<ll,pair<ll,ll>> p){
        return val.f<p.f and val.s.f<p.s.f;
   })-v.begin();
    ans=max(ans,f(ind)+v[i].s.s);
    // cout<<"me voy de "<<i<<" hasta: "<<ind<<" y mi respuesta es: "<<ans<<'\n';
    return ans; 
}

void solve(){
    cin>>n;
    v.resize(n);
    repl(i,0,n){
        cin >> v[i].f >> v[i].s.f >> v[i].s.s;
    }
    sort(v.begin(),v.end(),[&](pair<ll,pair<ll,ll>> a , pair<ll,pair<ll,ll>> b){
        if(a.f==b.f){
            if(a.s.f==b.s.f){
                return a.s.s>b.s.s;
            }
            return a.s.f<b.s.f;
        }
        return a.f<b.f;
    });
    // for(auto x : v){
    //     cout<<x.f<<' '<<x.s.f<<' '<<x.s.s<<'\n';    
    // }
    dp.assign(n+10,-1);
    cout<<f(0);
}
int main(){
    solve();
    return 0;
}