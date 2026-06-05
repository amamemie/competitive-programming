#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cout << #x <<" "<< x << endl
#define pb push_back
#define print(v) for( auto x : v){cout << x << " ";} cout << "\n"
#define ll long long
using namespace std;

struct DSU{
    vector<int> tam;
    vector<int> parent;

    DSU(int n){
        tam.assign(n+1,1);
        parent.resize(n+1);
        iota(parent.begin(),parent.end(),0);
    }

    int find(int a){
        if(a==parent[a])return a;
        return parent[a]=find(parent[a]);
    }

    bool unite(int a, int b){
        a=find(a);
        b=find(b);
        if(a==b)return false;
        if(tam[a]<tam[b])swap(a,b);
        parent[b]=parent[a];
        tam[a]+=tam[b];
        return true;
    }
};

ll lcm(ll a, ll b){
    return (b/__gcd(a,b)) * a;
}

void solve(){
    int n;
    cin >> n;
    vector<ll>a(n+1), b(n+1);
    repl(i,0,n){
        cin >> a[i];
        a[i]--;
    }
    DSU d1(n);
    DSU d2(n);
    repl(i,0,n){
        cin >> b[i];
        b[i]--;
    }
    repl(i,0,n){
        d1.unite(a[i], i);
        d2.unite(b[i], i);
    }
    int A = 0;
    int B = 1e8;
    // dbg('x');
    set<ll>s1, s2;
    repl(i,0,n){
        ll p = d1.find(i);
        // dbg(d1.tam[p]);
        s1.insert(d1.tam[p]);
    }
    
    repl(i,0,n){
        ll p = d2.find(i);
        // dbg(d2.tam[p]);
        s2.insert(d2.tam[p]);
    }
    ll ans = 0;
    for(auto x: s1){
        ll cur = x;
        ll best = 1e17;
        for(auto y : s2){
            ll ope = lcm(cur, y);
            // dbg(x);
            // dbg(y);
            // dbg(ope);
            best = min(best, ope);
        }
        ans = max(ans, best);
    }
    cout << ans << "\n";
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}