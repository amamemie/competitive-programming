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
	bool entra(ll mid, ll m, ll izq, ll der){
		ll total = mid;
		ll x = mid - 1;
		if(x > der){
			total+=(x*(x+1))/2;
			total-=((x-der)*(x-der+1))/2;
			//papu(total<<"-----");
		}
		else if(x == der){
			total+=(x*(x+1))/2;
		}
		else{
			total+=(x*(x+1))/2;
			total+=(der-x);
		}
		
		if(x > izq){
			total+=(x*(x+1))/2;
			total-=((x-izq)*(x-izq+1))/2;
		}
		else if(x == izq){
			total+=(x*(x+1))/2;
		}
		else{
			total+=(x*(x+1))/2;
			total+=(izq-x);
		}
		if(total > m){
			return false;
		}
		else{
			return true;
		}
	}
	void solve(){
		readl(n);
		readl(m);
		readl(k);
		ll izq = k-1;
		ll der = n-k;
		//papu(izq);
		//papu(der);
		ll l = 1;
		ll r = m+1;
		while(r - l > 1){
			ll mid = (r+l)/2;
			if(entra(mid,m,izq,der)){
				l = mid;
			}
			else{
				r = mid;
			}
		}
		papu(l);

	}
	int main() {
		init_code();

		//papucasos(t)

	    {
	       solve();
	    }

	    return 0;
	}