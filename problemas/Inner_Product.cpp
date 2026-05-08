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

void solve(){
    ll n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    string uwu = ">";
    string owo; cin >> owo;
    uwu+=owo;
    uwu+="<";
    //print(v);
    //cout << uwu << "\n";
    ll m = uwu.size();
    vector<ll> w;
    bool sw = false;
    repl(i,0,m){
        if(uwu[i] == '>'){
            sw = true;
        }
        else{
            if(uwu[i] == '<' and sw){
                w.pb(i);
                sw = false;
            }
        }
    }
    //print(w);
    vector<ll> ans(n+2);
    repl(i,0,w.size()){
        ll ini = w[i];
        ll c = 1ll;
        ini--;
        //cout << ini << "\n";
        while(ini >= 0){
            if(uwu[ini] == '<'){
                ans[ini] = max(ans[ini], c);
                break;
            }
            if(uwu[ini] == '>'){
                ans[ini] = max(ans[ini], c);
                c++;
            }
            else{
                ans[ini] = max(ans[ini], c);
            }
            ini--;
        }
        //print(ans);
        ini = w[i];
        c = ans[ini-1];
        while(ini < m){
            if(uwu[ini] == '>'){
                break;
            }
            if(uwu[ini] == '<'){
                c++;
                ans[ini] = max(ans[ini], c);
            }
            else{
                ans[ini] = max(ans[ini], c);
            }
            ini++;
        }
        //print(ans);
        //cout << "=====\n";
    }
    
    ll res = 0ll;
    repl(i,0,n) res+=v[i]*ans[i];
    cout << res << "\n";
    repl(i,0,n) cout << ans[i] << " ";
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