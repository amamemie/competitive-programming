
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
	#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}papu("")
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
		 #ifndef ONLINE_JUDGE	
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}
	string tobit(ll x) {
	    string a(64, '0'); 
	    for (int i = 63; i >= 0; --i) {
	        if (x & 1) a[i] = '1';
	        x >>= 1;
	    }
	    return a;
	}
	unordered_set<ll>st;
	vl v;
	void solve(){
		readl(n);
		if(st.count(n)){
			papu("YES");
		}	
		else{
			ll j = 0ll;
			ll aux = n;
			ll ans = 1ll;
			while(j < sz(v) and n > 1){
				if(n%v[j] == 0){
					ans*=v[j];
					n/=v[j];
				}
				else{
					j++;
				}
			}
			if(ans == aux){
				papu("YES");
			}
			else{
				papu("NO");	
			}
		}

		
	}
	int main() {
		fast_io;
		init_code();
		ll uwu = 1ll;
		ll i = 2ll;
		while(uwu < N){
			uwu = stol(tobit(i));
			i++;
			st.insert(uwu);
			v.pb(uwu);
		}
		papucasos(t)
		{
			solve();
		}

	    return 0;
	}
