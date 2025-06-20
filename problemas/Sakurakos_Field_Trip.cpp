	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back 
	#define repi(i,a,b) for(int i = a; i < b; i++) 
	#define repl(i,a,b) for(long long i = a; i < b; i++)
	#define mod 1000000007
	#define inf (1LL<<60) 
	#define all(x) (x).begin(), (x).end()
	#define rall(x) (x).end(), (x).begin()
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
	#define RAYA cout<<"----------------------\n"
	using namespace std;

	typedef pair<ll, ll> ii;
	typedef pair<ll,ii> triplet;
	typedef vector<ll> vl;
	typedef vector<ii> vp;
	typedef vector<string> vs;
	typedef vector<char> vc;
	 
	const int MOD = 1000000000 + 7;
	const int N = 500;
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
		vl v(n);
		repl(i,0,n){
			cin >> v[i];
		}
		if(n == 2){
			if(v[0] == v[1]){
				papu(1);
			}
			else{
				papu(0);
			}
			return;
		}
		ll ans = 0ll;
		ll mid = n/2;
		if(n&1){
			mid++;
		}
		if(v[0] == v[1]){
			swap(v[0],v[n-1]);
		}
		else if(v[n-1] == v[n-2]){
			swap(v[n-1],v[n-2]);
		}
		repl(i,1,mid){
		//	papusalto(v[i]);
			if(v[i] == v[i-1] and v[i] == v[i+1]){	
				if(v[i] != v[n-i] or v[i] != v[n-i-2]){
					swap(v[i],v[n-i-1]);
				}
			}
			else if(v[i] == v[i-1]){
				if(i+1 == n-i-1){
					swap(v[i],v[n-i-1]);
				}
				else if(v[i] != v[n-i] and v[i] != v[n-i-2]){
					swap(v[i],v[n-i-1]);
				}
			}
		}
		//papu("");
		repl(i,1,mid){
		//	papusalto(v[n-i-1]);
			if(v[n-i-1] == v[n-i] and v[n-i-1] == v[n-i-2]){	
				if(v[n-i-1] != v[i+1] or v[n-i-1] != v[i-1]){
					swap(v[i],v[n-i-1]);
				}
			}
			else if(v[n-i-1] == v[n-i]){
				if(i+1 == n-i-1){
					swap(v[i],v[n-i-1]);
				}
				else if(v[n-i-1] != v[i+1] and v[n-i-1] != v[i-1]){
					swap(v[i],v[n-i-1]);
				}
			}
		}

	//	print(v);
		repl(i,1,n){
			if(v[i] == v[i-1]){
				ans++;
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
