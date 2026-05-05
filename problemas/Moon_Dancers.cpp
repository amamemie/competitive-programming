#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first
#define s second
using namespace std;

void init_code(){
    //La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
}
void destroy_code(){
    //La esperanza es el más humano de los afectos,
    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 1e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;

struct DSU
{
    ll num;
    vector<ll> parent;
    vector<ll> sizes;
    DSU(ll n){init(n);}
    void init(ll n){    
        num = n;
        parent.resize(n+1);
        sizes.resize(n+1);
        repl(i,0,n+1){
            parent[i] = i;
            sizes[i] = 1;
        }
    }
    ll find(ll a){
        if(parent[a] == a) return a;
        return parent[a] = find(parent[a]);
    }
    void join(ll a, ll b){
        ll x = find(a);
        ll y = find(b);
        if(x == y) return;
        num--;
        if(sizes[x] < sizes[y]){
            parent[x] = y;
            sizes[y]+=sizes[x];
        }
        else{
            parent[y] = x;
            sizes[x]+=sizes[y];
        }
    }
};

void solve(){
    ll n; cin >> n;
    
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    ll res = 1ll;
    repl(r,1,360){
        DSU A(360);
        //cout << r << "?\n";
        for(ll i : v){
            for(ll j : v){
                //cout << i << " " << r << " " << i+r << "!\n";
                //cout << j << " " << (i+r)%360 << "!!\n";
                if((i+r)%360 == j){
                    //cout << j << " " << (i+r)%360 << " " << i<< "!!!\n";
                    A.join(i,j);
                }
            }
        }
        set<ll> st;
        repl(i,0,n){
            st.insert(A.find(v[i]));
        }
        
        ll ans = 0ll;
        for(ll u : st){
            //cout << u << " " << A.sizes[u] << "\n";
            ans += (A.sizes[u]/2);
        }
        res = max(ans,res);
    }
    cout << res << "\n";
}

int main() { 
    fast_io;
    int t = 1;
    //cin >> t; 
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/