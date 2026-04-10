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
const int N = 5000 + 10;
const ll mod = 998244353;
const ll LOG = 20;
ll pote(ll a, ll b){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = (ans * a)%mod;
        b>>=1;
        a = (a * a)%mod;
    }
    return ans;
}
vector<ll> L;
map<ll,vector<ll>> mp;
ll dp[N][N];
ll fuck(ll pos, ll ant){
    if(pos >= L.size()-2) return 0ll;
    ll &ans = dp[pos][ant];
    if(ans == -1){
        ans = 0ll;
        for(ll x : mp[L[pos+1]]){
            if(x > ant){
                ans = ans + fuck(pos+1,x);
                if(pos != 0){
                    ll dist = x - ant;
                    ans = ans + pote(2,dist);
                }
            }
        }
    }
    return ans;
}

void solve(){
    ll n; cin >> n;
    vector<ll> v(n+1);
    repl(i,1,n+1) cin >> v[i];
    L.clear();
    mp.clear();
    repl(i,0,n+2){
        repl(j,0,n+2)dp[i][j] = -1;
    }
    L.pb(-1);

    ll last = -1;
    vector<ll> R;
    repl(i,1,n+1){
        if(v[i] > last){
            L.pb(v[i]);
            last = v[i];
        }
    }
    last = -1;
    for(int i = n; i>=1; i--){
        if(v[i] > last){
            R.pb(v[i]);
            last = v[i];
        }
    }
    repl(i,1,R.size()){
        ll j = R.size()-i-1;
        L.pb(R[j]);
    }
    set<ll> st{L.begin(),L.end()};
    L.pb(-1);
    print(L);
    repl(i,1,n+1){
        if(st.count(v[i])){
            mp[v[i]].pb(i);
        }
    }
    cout << fuck(0,0) << "!\n";

}

int main() { 
   	fast_io;
  	int t = 1;
   	cin >> t; 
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