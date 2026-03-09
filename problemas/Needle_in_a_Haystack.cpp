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

void solve(){
	string uwu, owo; cin >> uwu >> owo;
    map<char,ll> mp1;
    map<char,ll> mp2;
    repl(i,0,uwu.size())mp1[uwu[i]]++;
    repl(i,0,owo.size())mp2[owo[i]]++;
    repl(i,0,uwu.size()){
        if(mp1[uwu[i]] > mp2[uwu[i]]){
            cout << "Impossible\n";
            return;
        }
    }
    map<char,ll> mp3;
    for(auto x : mp2){
        mp3[x.f] = x.s - mp1[x.f];
    }
    ll j = 0ll;
    ll i = 0ll;
    ll n = owo.size();
    ll m = uwu.size();
    while(m > 0){
        char x = (char) 'a'+j;
        if(j > 25){
            cout << uwu[i];
            i++;
            m--;
        }
        else{
            if(mp3[x] <= 0){
                j++;
            }
            else{
                //encontro
                if(x < uwu[i]){
                    cout << x;
                    mp3[x]--;
                }
                else{

                    cout << uwu[i];
                    i++;
                    m--;
                }
            }
        }        
    }
    for(auto x : mp3){
        repl(i,0,x.s)cout << x.f;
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