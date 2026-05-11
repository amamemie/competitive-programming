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
    int n; cin >> n;
    vector<int> v(n);
    for(int &x : v) cin >> x;
    vector<int> ans;
    
    repl(i,0,n){
        // cout << i << "!!!\n";
        int L = 1;
        int R = i+2;
        // cout << L << " " << R << "\n";
        while(R-L > 1){
            int mid = (R + L) / 2;
            // cout << mid << "?\n";
            if(v[i-mid+1] >= mid){
                L = mid;
            }
            else{
                R = mid;
            }
        }
        cout << L << " ";
    }
    cout << "\n";
    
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