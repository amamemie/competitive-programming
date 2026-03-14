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
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    vector<map<ll,ll>> tam(6);
    sort(v.begin(),v.end());
    ll ans = 0ll;
    repl(i,0,n){
        ll sum = 0ll;
        string cur = to_string(v[i]);
        repl(j,0,cur.size()) sum+=(cur[j]-'0');
        ll uwu = sum;
        ll owo = 0ll;
        tam[cur.size()][sum]++;
        repl(j,0,cur.size()/2 + (cur.size()&1)){
            ll resto = cur.size()-j-j;
            ll num = tam[resto][uwu-owo-owo];
            ans+=num;
            owo+=(cur[j]-'0');
        }
        //cout << ans << "!\n";
    }
    //cout << ans << "\n";
    repl(i,0,6)tam[i].clear();
    repl(i,0,n){
        ll sum = 0ll;
        string cur = to_string(v[i]);
        repl(j,0,cur.size()) sum+=(cur[j]-'0');
        ll uwu = sum;
        ll owo = 0ll;
        tam[cur.size()][sum]++;
        repl(j,0,cur.size()/2 + (cur.size()&1)){
            ll resto = cur.size()-j-j;
            ll num = tam[resto][uwu-owo-owo];
            ans+=num;
            owo+=(cur[cur.size()-j-1]-'0');
        }
        //cout << ans << "!\n";
    }
    cout << ans-n << "\n";
    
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