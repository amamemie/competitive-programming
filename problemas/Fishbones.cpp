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
const int N = 1e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;

void solve(){
    ll n; cin >> n;
    map<ll,multiset<pair<char,ll>>> mp;
    vector<pair<ll,ll>> v(n);
    repl(i,0,n){
        ll a,b; cin >> a >> b;
        b--;
        v[i] = {a,b};
    }
    ll m; cin >> m;
    vector<string> w(m);
    repl(i,0,m){
        cin >> w[i];
        ll tam = w[i].size();
        repl(j,0,n){
            if(tam == v[j].f){
                mp[tam].insert({w[i][v[j].s],v[j].s});
            }
        }
    }
    //cout << mp[3].count({'o',1}) << "\n";
    repl(i,0,m){
        ll tam = w[i].size();
        bool ok = true;
        //cout << w[i] << "\n";
        if(tam == n){
            repl(j,0,n){
                //cout << v[j].f << " " << v[j].s << "\n"; 
                if(mp[v[j].f].count({w[i][j],v[j].s}) == 0){
                    cout << "No\n";
                    ok = false;
                    break;
                }
            }
            if(ok) cout << "Yes\n"; 
        }
        else{
            cout << "No\n";
        }
             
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