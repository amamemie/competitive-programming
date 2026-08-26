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

struct Hash {
	ll P=1777771,MOD[2],PI[2];
	vector<ll> h[2],pi[2];
	Hash(string& s){
		MOD[0]=999727999;MOD[1]=1070777777;
		PI[0]=325255434;PI[1]=10018302;
		repl(k,0,2)h[k].resize(s.size()+1),pi[k].resize(s.size()+1);
		repl(k,0,2){
			h[k][0]=0;pi[k][0]=1;
			ll p=1;
			repl(i,1,s.size()+1){
				h[k][i]=(h[k][i-1]+p*s[i-1])%MOD[k];
				pi[k][i]=(1LL*pi[k][i-1]*PI[k])%MOD[k];
				p=(p*P)%MOD[k];
			}
		}
	}
	ll get(int s, int e){
		ll h0=(h[0][e]-h[0][s]+MOD[0])%MOD[0];
		h0=(1LL*h0*pi[0][s])%MOD[0];
		ll h1=(h[1][e]-h[1][s]+MOD[1])%MOD[1];
		h1=(1LL*h1*pi[1][s])%MOD[1];
		return (h0<<32)|h1;
	}
};

void solve(){
    bool sw = true;
    while(1){
        string s; cin >> s;
        if(s == "END") break;
        if(!sw) cout << "\n";
        sw = false;
        string aux = "";
        ll n = s.size();
        repl(i,0,n) aux.pb(s[n-i-1]);
        if(aux == s){
            cout << s;
        }
        else{
            Hash a(s); //Hash m = new Hash(s);

            Hash b(aux);
            ll posi = n-1;
            repl(i,0,n){
                ll j = n-i-1;
                ll x = a.get(j,n); //O(1)
                ll y = b.get(0,i+1); // O(1)
                if(x == y){
                    posi = j;
                }
            }
            cout << s;
            repl(i,0,posi){
                cout << s[posi-i-1];
            }
        }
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