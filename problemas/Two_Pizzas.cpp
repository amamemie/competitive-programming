#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979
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
const ll mod = 1e9 + 7;
const ll LOG = 20;
void solve(){
    ll n,m; cin >> n >> m;
    vector<ll> f((1<<9)+1);
    repl(i,0,n){
        ll x; cin >> x;
        ll uwu = 0ll;
        repl(j,0,x){
            ll y; cin >> y; 
            y--;
            uwu|=(1ll<<y);
        }
        f[uwu]++;
    }
	
    vector<vector<pair<ll,ll>>> mp(N);
    repl(i,0,m){
        ll c; cin >> c;
        ll x; cin >> x;
        ll uwu = 0ll;
        repl(j,0,x){
            ll y; cin >> y;
            y--;
            uwu|=(1ll<<y);
        }
        mp[uwu].pb({c,i});
        sort(mp[uwu].begin(),mp[uwu].end());
        while(mp[uwu].size() > 2) mp[uwu].pop_back();
    }
    ll ans = 0;
    ll costo = LLONG_MAX;
    pair<ll,ll> ans1;
    repl(i,0,1<<9){
        repl(j,0,1<<9){
            ll uwu = 0ll;
            ll x = 0ll;
            ll y = 0ll;
            if(i == j){
                if(mp[i].size() >= 2){
                    uwu = mp[i][0].f + mp[i][1].f;
                    x = mp[i][0].s;
                    y = mp[i][1].s;
                }
            }
            else{
                if(mp[i].size() > 0 and mp[j].size() > 0){
                    uwu = mp[i][0].f + mp[j][0].f;
                    x = mp[i][0].s;
                    y = mp[j][0].s;
                }
            }
            if(uwu == 0) continue;
            ll owo = i | j;
            ll res = 0ll;
            repl(k,0,1<<9){
                if((owo&k) == k){
                    res+=f[k];
                }
            }
            if(res > ans){
                ans = res;
                ans1 = {x,y};
                costo = uwu;
            }
            else if(res == ans and uwu < costo){
                ans = res;
                ans1 = {x,y};
                costo = uwu;
            }

        }
    }
    cout << ans1.f+1 << " " << ans1.s+1 << "\n";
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