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
const int N = 2e5 + 10;
const ll mod = 998244353;
void solve(){
	ll n; cin >> n;
    string uwu; cin >> uwu;
    queue<ll> q;
    repl(i,0,n){
        if(uwu[i] == '0' and i > 0 and i < n-1){
            q.push(i);
        }
    }
    ll ini = 1e5;
    string owo = uwu;
    repl(i,0,1000){
        repl(j,0,n){
            if(j> 0 and j < n-1){
                if(owo[j-1] == '1' and owo[j+1] == '1'){
                    owo[j] = '1';
                }
            }
        }
    }
    string ewe = owo;
    repl(i,0,1000){
        repl(j,0,n){
            if(j> 0 and j < n-1){
                if(ewe[j-1] == '1' and ewe[j+1] == '1'){
                    ewe[j] = '0';
                }
            }
        }
    }
    ll maxi = 0ll;
    ll mini = 0ll;
    repl(i,0,n)mini+=ewe[i] == '1';
    repl(i,0,n)maxi+=owo[i] == '1';
    cout << mini << " " << maxi << "\n";
}
 
int main() {
   	init_code();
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