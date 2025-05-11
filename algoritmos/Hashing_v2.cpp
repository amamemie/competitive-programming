#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1000000007// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vl vector<ll>
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu("{"<<x.first<<" "<<x.second<<"}");}papu("")
#define matriz(mat) for(auto fila : mat){for(auto x : fila){papusalto(x);} papu("");}
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<ll, ll> parl;
typedef vector<int> vi;
typedef vector<parl> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 51;
const int oo = 1e9+10;
ll ans = 0ll;
void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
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
	reads(n);
	Hash uwu(n);
	string u = n;
	reverse(all(u));
	Hash owo(u);
	if(owo.get(0,n.size()-1) == uwu.get(0,n.size()-1)){
		papu("YES");
	}
	else{
		papu("NO");
	}
	/*repl(i,0,a){
		readi(l);
		readi(r);
		papu(uwu.get(l,r));
	}*/

}
int main() {
init_code();
//papucasos(t){
	ans = 0ll;
	solve();
//}
return 0;
}