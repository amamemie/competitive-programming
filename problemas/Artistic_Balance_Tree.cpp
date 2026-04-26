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
    ll n,m; cin >> n >> m;
    vector<ll> v(n); 
    ll sum = 0ll;
    repl(i,0,n) cin >> v[i], sum+=v[i];
    vector<ll> w(m);
    repl(i,0,m) cin >> w[i];
    priority_queue<ll> impar;
    priority_queue<ll> par;
    repl(i,0,n){
        if(i&1) par.push(v[i]);
        else impar.push(v[i]);
    }
    bool p = false;
    bool im = false;
    repl(i,0,m){
        if(w[i]&1) im = true;
        else p = true;
    }
    ll uwu = 0ll;
    ll owo = 0ll;  
    bool crj = false;
    bool mrd = false; 
    repl(i,0,m){
        if(w[i]%2 == 0){
            if(!par.empty() and par.top() >= 0){
                sum-=par.top();
                par.pop();
                crj = true;
            }
            else if(!par.empty() and par.top() < 0 and !crj){
                uwu+=par.top();
                par.pop();
                crj = true;
            }
        }
        else{
            if(!impar.empty() and impar.top() >= 0){
                sum-=impar.top();
                impar.pop();
                mrd = true;
            }
            else if(!impar.empty() and  impar.top() < 0 and !mrd){
                owo+=impar.top();
                impar.pop();
                mrd = true;
            }
        }
    }
    if(p) sum-=uwu;
    if(im) sum-=owo;
    //cout << uwu << " " << owo << "\n";
    cout << sum << "\n";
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