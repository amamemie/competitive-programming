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
ll a[N];
ll b[N];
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
		readl(k);
		ll mini = LLONG_MAX;
		ll maxi = 0ll;
		repl(i,0,n) {
			cin >> a[i];
			mini = min(mini,a[i]);
			maxi = max(maxi,a[i]);
		}
		repl(i,0,n) {
			cin >> b[i];
		}
		ll primero = -1ll;
		bool sw = true;
		ll c = 0ll;
		repl(i,0,n){	
			if(b[i] >= 0){
				if(primero == -1){
					primero = a[i]+b[i];
				}
				else if(primero != a[i]+b[i]){
					sw = false;
					break;
				}
			}
			else{
				c++;
			}
		}	
		if(!sw){
			papu(0);
		}
		else{
			if(c == n){
				papu(mini+k-maxi+1);
			}
			else{
				bool uwu = true;
				repl(i,0,n){
					if(b[i] < 0){
						ll x = primero - a[i];
						if(x < 0 or k < x){
							uwu = false;
							break;
						}
					}
				}
				if(!uwu){
					papu(0);
				}
				else{
					papu(1);
				}
			}
		}
	}
	return 0;   
}