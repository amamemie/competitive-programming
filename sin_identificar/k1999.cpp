#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cout << #x <<" "<< x << endl
#define pb push_back
#define print(v) for( auto x : v){cout << x << " ";} cout << "\n"
#define ll long long
using namespace std;

ll s(ll n){
    return n*(n+1)/2;
}

ll s2(ll n){
    return n*(n+1)*(n+2)/6;
}

bool essum(ll n){
    if(n<0)return false;
    ll x=sqrt(4*2*n+1);
    return x*x==4*2*n+1;
}

ll ind(ll n){
    ll x=sqrt(4*2*n+1);
    return (x-1)/2;
}

vector<int> form(int can, int val){
    if(can==0)return {};
    vector<int> v;
    v.push_back(val);
    for(int i =0 ; i <can ; i ++){
        v.push_back(val);
    }
    v.push_back(-2*val);
    return v;
}

void solve(){
    ll k;
    cin>>k;
    ll sus=0;
    while(s2(sus+1)<=k){
        sus++;
    }
    vector<int> v;
    if(sus){
        v.push_back(0);
        v.push_back(0);
        for(int i =0 ; i < sus ; i++){
            v.push_back(0);
        }
    }
    //
    ll n=k-s2(sus);
    // dbg(n);
    for(ll i =0 ; s(i)<= n ; i ++){
        for(ll j=  0; s(j)+s(i)<=n;  j++){
            ll res=n-s(i)-s(j);
            if(essum(res)){
                ll k=ind(res);
                vector<int> a,b,c;
                a=form(i,1);
                b=form(j,10);
                c=form(k,100);
                cout<<(v.size()+a.size()+b.size()+c.size())<<'\n';
                // dbg(k);
                // dbg(i);
                // dbg(j);
                for(auto x: v)cout<<x<<' ';
                for(auto x: a)cout<<x<<' ';
                for(auto x: b)cout<<x<<' ';
                for(auto x: c)cout<<x<<' ';
                return;
            }
        }
    }
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}