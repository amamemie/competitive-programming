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
#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 2e5+1;
const int oo = 1e9 + 7;
void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}

int main() { 
	init_code();
	papucasos(t){
		readl(n);
		readl(m);
		vl a(n);
		vl b(m);
		repl(i,0,n) cin >> a[i];
		repl(i,0,m) cin >> b[i];
		ll i = n-1;
		ll j = m-1;
		ll ui = -1ll;
		ll uj = -1ll;
		while(i >=0 and j >= 0){
			if(a[i] >= b[j]){
				ui = i;
				j--;
				i--;
				uj = j;
			}
			else{
				i--;
			}
		}
		if(j == -1){
			papu(0);
		}
		else{
			i = n-1;
			j = m-1;
			bool sw = false;
			while(i >=0 and j >= 0){
				if(a[i] >= b[j]){
					//ui = i;
					j--;
					i--;
				}
				else{
					//papu(j);
					if(j == uj){
						sw = true;
						j--;
					}
					i--;
				}
			}
			if(j == -1 or (j == 0 and i == -1 and !sw)){
				papu(b[uj]);
			}
			else{
				papu(-1);
			}
		}
	}
	return 0;   
}