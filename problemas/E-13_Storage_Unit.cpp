#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout << "\n"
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
const int N = 3e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;
ll n; 
string m;
ll c;
vector<ll> v;
vector<ll> pre;
bool ok(ll mid){
    ll sum = 0ll;
    repl(i,1,mid+1){
        sum+=v[i];
    }
    repl(i,mid+1,n+1){
        sum+=v[i];
        sum-=v[i-mid];
        if(sum > c) return false;
    }
    return true;
}
void solve(){
    cin >> n >> m;
    c = stoll(m.substr(0,m.size()-1));
    if(m[m.size()-1] == 'G') c*=1024;
    if(m[m.size()-1] == 'T') c*=1048576;
    v.resize(n+1);
    pre.resize(n+1);
    //cout << c << "\n";
    repl(i,1,n+1) cin >> v[i];
    ll p = 0ll;
    repl(i,1,n+1){
        p+=v[i];
        pre[i] = p;
    }
    // print(v);
    // print(pre);
    ll L = 0; 
    ll R = n+1;
    while(R-L > 1){
        ll mid = (R+L)/2;
        if(ok(mid)){
            L = mid;
        }
        else{
            R = mid;
        }
    }
   
    ll pos = -1ll;
    repl(i,1,n-L+1){
        //cout << v[i] << " ";
        ll cur = pre[i+L] - pre[i-1];
        if(cur > c){
            pos = i;
            break;
        }
    }
     cout << L << " "  << pos << "\n";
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