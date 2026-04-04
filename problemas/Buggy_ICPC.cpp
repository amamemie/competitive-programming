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
const ll mod = 998244353;
const ll LOG = 20;
set<char> st = {'a','e','i','o','u'};
void solve(){
    string uwu; cin >> uwu;
    ll n = uwu.size();
    vector<ll> ans;
    repl(i,0,n){
        if(st.count(uwu[i])) ans.pb(i);
    }
    if(ans.size() == 0){
        cout << "1\n";
        return;
    }
    if(!st.count(uwu[0])){
        cout << "0\n";
        return;
    }
    if(ans.size()&1){
        if(!st.count(uwu[n-1])){
            ans.pb(n);
        }
    }
    ll mid = ans.size()/2;
    if(ans.size()%2 == 0){
        ll mid1 = mid-1;
        cout << abs(ans[mid]-ans[mid1]) << "\n";
    }
    else{
        ll mid1 = mid+1;
        cout << abs(ans[mid]-ans[mid1]) << "\n";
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