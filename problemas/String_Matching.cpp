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
const int N = 2000 + 10;
const ll mod = 998244353;
const ll LOG = 20;
vector<ll> kmp(string s){
    int n = s.size();
    vector<ll> pi(n);
    repl(i,1,n){
        int j = pi[i-1];
        while(j > 0 and s[i] != s[j]){
            j = pi[j-1];
        }  
        if(s[i] == s[j]){
           j++;
        }
        pi[i] = j;
    }
    return pi;
}
const int tam = 1e6 + 10;
ll aut[tam][26];

void genAut(string &s) {
    clr(aut, 0);
    vector<ll> pi = kmp(s);
    int n = s.size();
    repl(i,0,n) {
        aut[i][s[i]-'a'] = i+1;
    }
    repl(i, 0, n+1) {
        repl(c,0,26){
            if (aut[i][c]) continue;
            if (i < n && s[i] == 'a' + c) aut[i][c] = i+1;
            else if (i > 0) aut[i][c] = aut[pi[i-1]][c];
            else aut[i][c] = 0;
        }
    }
}
void solve(){
    string uwu, owo; cin >> uwu >> owo;
    genAut(owo);
    ll ans = 0ll;
    ll k = 0ll;
    repl(i,0,uwu.size()){
        ll j = uwu[i] - 'a';
        k = aut[k][j];
        if(k == owo.size())ans++;

    }
    cout << ans << "\n";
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