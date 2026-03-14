#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}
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
const int N = 2000 + 10;
const ll mod = 998244353;
const ll LOG = 20;

void solve(){
    ll n; cin >> n;
    vector<ll> v(n-1);
    ll ini = 0ll;
    repl(i,0,n-1) cin >> v[i];
    repl(i,0,n-1)ini^=v[i];
    vector<ll> ans;
    ans.pb(ini);
    ll aux = ini;
    bool ok = true;
    set<ll> st;
    st.insert(ini);
    repl(i,0,n-1){
        ini = ini ^ v[i];
        ans.pb(ini);
        st.insert(ini);
        if(ini > n) ok = false;
    }
    repl(i,0,n-1){
        ll x = ans[i]^ans[i+1];
        if(x != v[i]){
            ok = false;
        }
    }
    //ok = false;
    vector<ll> res;
    if(!ok or st.size() != n){
        ini = aux;
        res.pb(ini);
        repl(i,0,n-1){
            //cout << v[n-1-i-1] << " ";
            ini^=v[n-1-i-1];
            res.pb(ini);
        }
        reverse(res.begin(),res.end());
        print(res);
    }
    else{
        print(ans);
    }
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