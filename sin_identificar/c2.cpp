
#include <bits/stdc++.h>
#include <cmath>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define f first
#define s second
#define printv(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define print(x) cout << x << "\n"
#define pb push_back
#define dbg(x) cout << #x << " " << x <<"\n"
const int N = 1e7+10;

struct Segmenttree{
    vector<ll> st;
    int tam;

    void init(vector<ll> v){
        int n=v.size();
        tam=1;
        while(tam<n)tam<<=1;
        st.assign(tam*2,-1e18);
        for(int i = 0 ; i < n ; i ++){
            st[i+tam]=v[i];
        }
        for(int i = tam-1 ; i>0 ; i--){
            st[i]=max(st[i<<1],st[i<<1|1]);
        }
    }

    void update(int ind, ll val){
        ind+=tam;
        st[ind]=val;
        while(ind>1){
            ind>>=1;
            st[ind]=max(st[ind<<1],st[ind<<1|1]);
        }
    }

    ll query(int l, int r){
        l+=tam;
        r+=tam;
        ll ans=-1e18;
        while(r>=l){
            if(l&1){
                ans=max(ans,st[l]);
                l++;
            }
            if(r%2==0){
                ans=max(st[r],ans);
                r--;
            }
            l>>=1;
            r>>=1;
        }
        return ans;
    }
};

void solve(){
    ll n,m;
    cin>>n>>m;
    vector<ll> v;
    vector<ll> id;
    vector<ll>values(n+2, 0);
    vector<ll>tams(n+1);
    repl(i,1,n+1){
        ll x;
        cin >> x;
        values[i] = x;
        ll ran = min(m, n-i+1);
        tams[i] = ran;
        ll g = i;
        repl(j,0,ran){
            g++;
            ll y;
            cin >> y;
            v.pb(y);
            id.pb(g);
        }
    }
    // printv(v);
    // printv(id);
    // printv(values);
    Segmenttree st;
    st.init(v);
    ll ans = -1e18;
    ll g = n;
    for(ll i=v.size()-1; i>=0; i--){
        ll tam = tams[g];
        // dbg(tam);
        while(tam--){
            ll next = id[i];
            // dbg(next);
            // dbg(values[next]);
            st.update(i, v[i]-values[next]);
            i--;
        }
        i++;
        tam = tams[g];
        // dbg(i<<" "<<i+tam-1);
        ll ope = st.query(i, i+tam-1);
        // dbg(ope);
        values[g] -= ope;
        g--;
    }
    print(values[1]);
    
}

int main(){
    int t = 1; 
     // cin >> t;
    repl(i,0,t) solve();
    return 0;
}