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
const int N = 1e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;
ll n;
vector<double> c;
vector<ll> p;
double dp[N][110];
double fuck(ll i, ll val){
    if(val <= 0){
        return 0.0;
    }
    if(i>=n){
        return 0.0;
    }
    double &ans = dp[i][val];
    //cout << i << " " << val << "\n";
    if(ans == -1.0){
        ans = 0.0;
        ans = max((double)fuck(i+1,val), (double)fuck(i+1,val-p[i]) + (double)(val/100.0)*c[i]);
    }
    return ans;
}
void solve(){
    cin >> n;
    c.resize(n);
    p.resize(n);
    // repl(i,0,n+1){
    //     repl(j,0,110)dp[i][j] = -1.0;
    // }
    repl(i,0,n){
        cin >> c[i] >> p[i];
    }
    // print(c);
    // print(p);
    double uwu = 0.0;
    repl(j,0,n){
        ll i = n-j-1;
        double owo = 1.0- (p[i]/100.0);
        uwu = max(uwu,c[i] +  (owo*uwu));
    }
    //aprDouble(fuck(0,100),10);
    aprDouble(uwu,10);

    // repl(i,0,n){
    //     repl(j,0,100){
    //         cout << dp[i][j] << "\n";
    //     }
    // }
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