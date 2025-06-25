	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back 
	#define repi(i,a,b) for(int i = a; i < b; i++) 
	#define repl(i,a,b) for(long long i = a; i < b; i++)
	#define rev(i,a,b) for(long long i = a; i >= b; i--)
	#define mod 1000000007
	#define inf (1LL<<60) 
	#define all(x) (x).begin(), (x).end()
	#define rall(x) (x).rbegin(), (x).rend()
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	#define raya cout<<"----------------------\n"
	using namespace std;

	typedef pair<ll, ll> ii;
	typedef pair<ll,ii> triplet;
	typedef vector<ll> vl;
	typedef vector<ii> vp;
	typedef vector<string> vs;
	typedef vector<char> vc;
	 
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

	void solve(){
		readl(n);
		readl(m);
		readl(p);
		readl(s);
		vp w(m);
		repl(i,0,m){
			readl(a);
			readl(b);
			w[i] = {a,b};
		}
		
		vl v(n);
		repl(i,0,p){
			v[i] = 1;
		}
		repl(i,p,p+s){
			v[i] = 2;
		}
		repl(i,p+s,n){
			v[i] = 0;
		}
		//print(v);
		ll cont = 0ll;
		repl(i,0,(1ll<<n)){
			vl ans(n);
			ll uwu = 0ll;
			ll owo = 0ll; 		
			bool chi = true;
			repl(j,0,n){
				if(i&(1ll<<j)){
					ans[j] = 1;
					if(v[j] == 1) uwu++;
					else if(v[j] == 2) owo++;
				}
			}

			//print(ans);
			if(uwu == 1 and owo == 1){
				bool sw = true;
				repl(k,0,m){
					if(ans[w[k].F-1] == 1 and ans[w[k].S-1] == 1){
						sw = false;
					}
				}
				if(sw){
					cont++;
				}
			}
		}
		papu(cont);
	}
	int main() {
		init_code();

		//papucasos(t)

	    {
	       solve();
	    }

	    return 0;
	}