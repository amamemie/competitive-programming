#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1e9// nose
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
#define pares(v) for(auto x : v){papu(x.first<<"-"<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
const int oo = 1e9 + 7;

void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 

}

void solve() {
	readl(n);
	readl(m);
	vl v;
	ll a = 1ll;
	ll b = 2ll;
	v.pb(a);
	v.pb(b);
	repl(i,0,n-2){
		v.pb(a+b);
		ll c =  a;
		a = b;
		b = c + b;
	}
	//print(v);
	string ans = "";
	repl(i,0,m){
		readl(w);
		readl(l);
		readl(h);
		if(w < v[sz(v)-1] or l < v[sz(v)-1]){
			ans+="0";
			continue;
		}
		if(v[sz(v)-1] + v[sz(v)-2] <= h and v[sz(v)-1] <= w and v[sz(v)-1] <= l){
			ans+="1";
		}
		else if(v[sz(v)-1] + v[sz(v)-2] <= w and v[sz(v)-1] <= h and v[sz(v)-1] <= l){
			ans+="1";
		}
		else if(v[sz(v)-1] + v[sz(v)-2] <= l and v[sz(v)-1] <= h and v[sz(v)-1] <= w){
			ans+="1";
		}	
		else{	
			ans+="0";
		}
	}
	papu(ans);
}	

int main() {
	init_code();
	papucasos(t)

    {
        solve();
    }

    return 0;
}
