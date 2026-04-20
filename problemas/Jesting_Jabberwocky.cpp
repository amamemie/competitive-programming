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
    string uwu; cin >> uwu;
    map<char,ll> mp;
    mp['c'] = 0;
    mp['d'] = 1;
    mp['h'] = 2;
    mp['s'] = 3;
    string owo = "cdhs";
    ll n = uwu.size();
    ll ans = 0ll;
    sort(owo.begin(),owo.end());
    do{
        vector<ll> dp(4,0);
        vector<ll> pos(4,0);
        repl(i,0,4){
            pos[mp[owo[i]]] = i;
        }
        for(char x : uwu){
            ll posi = pos[mp[x]];
            ll maxi = 0ll;
            repl(i,0,posi+1){
                maxi = max(maxi,dp[i]);
            }
            dp[posi] = maxi + 1;
        }
        ans = max(ans,*max_element(dp.begin(),dp.end()));
    }while(next_permutation(owo.begin(),owo.end()));
    cout << n - ans << "\n";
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