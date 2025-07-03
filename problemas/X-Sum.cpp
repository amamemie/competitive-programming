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
	const int N = 2e5;
	const int oo = 1e9 + 7;

	void init_code(){
	    #ifndef ONLINE_JUDGE   
	    freopen("in.txt", "r", stdin);
	    freopen("out.txt", "w", stdout);
	    #endif 
	}
	ll n, m;
	ll mat[201][201];
	ll ope(ll i, ll j){
		ll uwu = i;
		ll owo = j;
		ll sum = 0ll;
		while(i < n and j < m){
			sum+=mat[i][j];
			i++;
			j++;
		}

		i = uwu;
		j = owo;
		while(i >= 0 and j >= 0){
			sum+=mat[i][j];
			i--;
			j--;
		}
		sum-=mat[uwu][owo];

		i = uwu;
		j = owo;
		while(i < n and j >= 0){
			sum+=mat[i][j];
			i++;
			j--;
		}
		sum-=mat[uwu][owo];
		//papu(sum<<"----");
		i = uwu;
		j = owo;
		
		while(i >= 0 and j < m){
			sum+=mat[i][j];
			i--;
			j++;
		}
		sum-=mat[uwu][owo];
		//papu(mat[uwu][owo]<<" "<<sum);
		return sum;
	}
	void solve(){
		cin >> n >> m;
		clr(mat,0);
		repl(i,0,n){
			repl(j,0,m){
				cin >> mat[i][j];
			}
		}
		ll maxi = 0ll;
		repl(i,0,n){
			repl(j,0,m){
				ll uwu = ope(i,j);
				maxi = max(maxi,uwu);
			}
		}
		papu(maxi);

	}

	int main() {
	   init_code();
	   fast_io;
	   papucasos(t)
	   {
	      solve();
	   }

	    return 0;
	}