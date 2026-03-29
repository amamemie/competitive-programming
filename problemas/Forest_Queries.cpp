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
const int N = 1000 + 10;
const ll mod = 1e9 + 7;
const ll LOG = 20;
ll n,q;
string mat[N];
ll acu[N][N];
void solve(){
    cin >> n >> q;
    repl(i,1,n+1) cin >> mat[i];
    repl(i,1,n+1){
        mat[i] = "+"+mat[i];
        //cout << mat[i] << "\n";
    }
    ll sum = 0ll;
    repl(i,1,n+1){
        sum+=(mat[1][i] == '*');
        acu[1][i] = sum;  
    }
    // repl(i,0,n) cout << acu[0][i] << " ";
    // sum = 0l;
    // cout << "\n";
    repl(i,2,n+1){
        ll uwu = 0ll;
        repl(j,1,n+1){
            uwu+=(mat[i][j] == '*');
            acu[i][j]=acu[i-1][j]+uwu;
        }
    }
    // repl(i,1,n+1){
    //     repl(j,1,n+1){
    //         cout << acu[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    repl(i,0,q){
        ll a,b,c,d; cin >> a >> b >> c >> d;
        cout << acu[c][d] - acu[a-1][d] - acu[c][b-1] + acu[a-1][b-1] << "\n";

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