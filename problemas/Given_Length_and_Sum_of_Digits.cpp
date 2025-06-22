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
	#define print(v) for(auto x : v){cout<<(x);} papusalto("")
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
		readl(s);
		ll cont = 0ll;
		vl v;
		ll aux = s;
		while(s > 0){
			cont++;
			if(s < 9){
				v.pb(s);
				s = 0ll;
			}
			else{
				v.pb(9);
				s-=9;
			}

		}
		if(n == 1 and aux == 0){
			papu("0 0");
			return;
		}
		if(cont > n or sz(v) == 0){
			papu("-1 -1");
			return;
		}
		else if(cont < n){
			while(sz(v) < n){
				v[sz(v)-1] = v[sz(v)-1] - 1;
				v.pb(1);
			}
		}
		reverse(all(v));
		print(v);
		if(v[sz(v)-1] != 0){
			reverse(all(v));
		}	
		ll i = 1;
		while(i < n){
			if(v[i-1] + v[i] <= 9){
				v[i-1]+=v[i];
				v[i] = 0;
			}
			else if(v[i-1] < 9){
				ll uwu = v[i]+v[i-1];
				if(uwu - 9 >= 0){
					v[i-1] = 9;
					v[i] = uwu - 9;
				}
				else{
					v[i-1] = uwu;
					v[i] = 0;
				}
			}
			i++;
		}
		i = sz(v)-1;
		while(i > 0){
			if(v[i-1] + v[i] <= 9){
				v[i-1]+=v[i];
				v[i] = 0;
			}
			else if(v[i-1] < 9){
				ll uwu = v[i]+v[i-1];
				if(uwu - 9 >= 0){
					v[i-1] = 9;
					v[i] = uwu - 9;
				}
				else{
					v[i-1] = uwu;
					v[i] = 0;
				}
			}
			i--;
		}
		sort(rall(v));
		print(v);
	}
	int main() {
		init_code();
		//papucasos(t)

	    {
	        solve();
	    }

	    return 0;
	}