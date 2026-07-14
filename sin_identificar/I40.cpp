#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i <b; i++)
#define ll long long
#define dbg(x) cout<<#x<<' '<<x<<'\n'
using namespace std;

struct BIT{
    int n;
    vector<int> bit;

    BIT(int _n){
        n=_n;
        bit.assign(n+1,0);
    }

    void add(int i, int val){
        while(i<=n){
            bit[i]+=val;
            i+=(i&-i);
        }
    }

    int sum(int i){
        int val=0;
        while(i>0){
            val+=bit[i];
            i-=(i&-i);
        }
        return val;
    }

    int query(int l, int r){
        return sum(r)-sum(l-1);
    }
};

ll suma(int n){
    ll x=1ll*n;
    return x*(x+1)/2;
}

void solve(){
    int n,q;
    cin>>n>>q;
    vector<int> v(n);
    vector<int> tipo(n);
    BIT bit(n);
    for(int i =0; i < n ; i ++){
        cin>>v[i];
        tipo[i]=v[i]%2;
        bit.add(i,tipo[i]);
    }
    while(q--){
        int l,r,t;
        cin>>l>>r>>t;
        int cantidad=bit.query(l,r);
        if(t==0){
            cantidad=r-l-cantidad;
        }
        dbg(cantidad);
        cout<<suma(cantidad)<<'\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    cin>>t;
    while(t--)solve();
    return 0;
}