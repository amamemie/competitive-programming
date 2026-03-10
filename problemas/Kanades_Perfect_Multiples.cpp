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
ll n;
vector<ll>a,b;
ll dp[2][N];
ll fuck(ll i, ll j, ll val){
    if(j >= n){
        return 0ll;
    }
    ll &ans = dp[i][j];
    if(ans == -1){
        cout << j << " " << val << "\n";
        ans = 0ll;
        ans = max(fuck(0,j+1,val-a[j]), fuck(1,j+1,b[i]-val));
    }
    return ans;
}
void solve(){
	ll n,k; cin >> n >> k;
    vector<ll> v;
    set<ll> st;
    repl(i,0,n){
        ll x; cin >> x;
        if(!st.count(x)){
            v.pb(x);
            st.insert(x);
        }
    }
    sort(v.begin(),v.end());
    if(v[0] == 1){
        if(st.size() == n){
            cout << "1\n";
            cout << "1\n";
        }
        else{
            cout << "-1\n";
        }
    }
    else{

    }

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