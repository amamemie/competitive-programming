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
vector<ll> query(string uwu){
    cout << "? " << uwu << endl;
    cout.flush();
    ll x; cin >> x;
    vector<ll> ans(x);
    repl(i,0,x) cin >> ans[i];
    return ans;
}
void solve(){
    vector<string>v(26);
    repl(i,0,26) v[i] = "00000";
    repl(i,0,(1ll<<5)){
        repl(j,0,5){
            if(i&(1ll<<j)){
                v[i][j] = '1';
            }
        }
        if(i == 25) break;
    }
    //print(v);
    string tam;
    repl(i,0,26){
        char x = 'a'+i;
        tam.pb(x);
    }
    vector<string> w(5);
    repl(i,0,5){
        repl(j,0,26){
            if(v[j][i] == '1'){
                char x = 'a'+j;
                w[i].pb(x);
            }
        }
    }
    vector<ll> a = query(tam); //tamanio
    vector<vector<ll>> res(5);
    vector<set<ll>> sets(5);
    repl(i,0,5){
        //cout << w[i] << "\n";
        res[i] = query(w[i]);
        for(ll x : res[i]) sets[i].insert(x);
    }
    // repl(i,0,5){
    //     print(res[i]);
    // }
    string respuesta(a.size(),'0');
    repl(i,0,a.size()){
        ll pos = i+1;
        ll num = 0ll;
        repl(j,0,5){
            if(sets[j].count(pos)){
                num+=(1ll<<j);
            }
        }
        //cout << num << "!!!\n";
        char x = 'a'+num;
        //cout << x << "?\n";
        respuesta[i] = x;
    }
    cout << "! "<<respuesta << endl;
    cout.flush();   
    //banana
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