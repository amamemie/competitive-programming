#include <bits/stdc++.h>
#define ll long long
#define dbg(x) cout << #x << " " << x <<endl
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;

vector<ll> v;
int n;
ll k,f;

bool ok(ll mid){
    ll con=k;
    int ind=upper_bound(v.begin(),v.end(),mid)-v.begin()-1;
    if(ind<0)return false;
    int l=v[ind];
    while(ind<n and con!=1){
        int dist=v[ind]+mid;
        if(dist>=f)return true;
        con--;
        ind=upper_bound(v.begin(),v.end(),mid+dist)-v.begin()-1;
    }
    return ind==n or v[ind]+mid>=f;
}

void solve(){
    cin>>n>>k>>f;
    v.resize(n);
    for(int i =0 ; i < n ; i ++){
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    // for(auto x :v){
    //     cout<<x<<' ';
    // }
    // cout<<'\n';
    ll l=0;
    ll r=1e9;
    while(r-l>1){
        ll mid=(l+r)/2;
        if(ok(mid))r=mid;
        else l=mid;
    }
    cout<<r<<'\n';
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}