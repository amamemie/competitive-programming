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
	const int N = 1e5+10;
	const int oo = 1e9 + 7;

	void init_code(){
		
		 #ifndef ONLINE_JUDGE	
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 

	}


	
	void solve(){
		// readl(n);
		readl(n);readl(t);
		vl v(n/2),v2(n/2+(n&1));
		repl(i,0,v.size()){
			cin>>v[i];
		}
		repl(i,0,v2.size()){
			cin>>v2[i];
		}
		vl a;
		vl b;
		repl(i,0,(1ll<<sz(v))){
			ll s=0;
			repl(j,0,sz(v)){
				if(i&(1ll<<j)){
					s+=v[j];
				}
			}
			a.pb(s);
		}
		repl(i,0,(1ll<<sz(v2))){
			ll s=0;
			repl(j,0,sz(v2)){
				if(i&(1ll<<j)){
					s+=v2[j];
				}
			}
			b.pb(s);
		}
		ll ans=0;
		sort(all(b));
		repl(i,0,sz(a)){
			ll ope = t- a[i];
			ll j= upper_bound(all(b), ope)-b.begin();
			ll elem=b[j-1];
			if(a[i]+elem<=t){
				ans=max(ans, a[i]+elem);
			}
		}
		papu(ans);
	}
	int main() {
		fast_io;
		//init_code();

		//papucasos(t)

	    {
	       solve();
	    }

	    return 0;
	}