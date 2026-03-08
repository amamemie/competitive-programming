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
ll n,m,q;
ll mat[501][501];
void solve(){
    cin >> n >> m >> q;
    repl(i,0,n+1)
        repl(j,0,n+1)mat[i][j] = 1e18;
    repl(i,0,m){
        ll a,b,c;
        cin>>a>>b>>c;
        
        mat[a][b] = min(mat[a][b],c);
        mat[b][a] = min(mat[b][a],c);
    }
    // repl(i,1,n+1){
    //     repl(j,1,n+1){
    //         cout << mat[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    repl(i,1,n+1)mat[i][i] = 0ll;
    repl(k,1,n+1){
        repl(i,1,n+1){
            repl(j,1,n+1){
                mat[i][j] = min(mat[i][j], mat[i][k]+mat[k][j]);
            }
        }
    }
    repl(i,0,q){
        ll a,b; cin >> a >> b;
        if(mat[a][b] == 1e18)mat[a][b] = -1;
        cout << mat[a][b] << "\n";
    }
}

int main() {
   	fast_io;
  	int t = 1;
   	//cin >> t;
    init_code();
    for (int i = 0; i < t; ++i)
    	solve();
    destroy_code();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/