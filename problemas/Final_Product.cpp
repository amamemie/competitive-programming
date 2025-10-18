	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back 
	#define repl(i,a,b) for(long long i = a; i < b; i++)
	#define all(x) (x).begin(), (x).end()
	#define rall(x) (x).rbegin(), (x).rend()
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
	#define readlin(input) string input;getline(cin, input)
	#define M_PI acos(-1)
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
	#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
	#define f first 
	#define s second
	using namespace std;

	typedef pair<ll, ll> ii;
	typedef vector<ll> vl;

	const int MOD = 1000000000 + 7;
	const int N = 1000;
	const double EPS = 1e-7;

	void init_code(){
	    #ifndef ONLINE_JUDGE   
	    freopen("in.txt", "r", stdin);
	    freopen("out.txt", "w", stdout);
	    #endif 
	}
	ll criba[N];
	vl uwu;
	void make(){
		repl(i,0,N) criba[i] = 1;
		criba[0] = criba[1] = 0;
		repl(i,2,N){
			if(criba[i]){
				for(ll j = i * i; j < N; j += i){
					criba[j] = 0ll;
				}
			}
		}
		repl(i,0,N){
			if(criba[i] == 1) uwu.pb(i);
		}
	}
	void solve(){
		ll n,a,b;
		cin>>n>>a>>b;
		repl(i,0,(2*n)-1) cout << "1 ";
		cout << b <<"\n";

	}

	int main() {
		init_code();
		fast_io;
		int t = 1;
		cin >> t;
		ll cont = 0ll;
		make();
		while(t--)
		{
			cont++;
			cout << "Case #"<<cont<<": ";
		    solve();
		}

	    return 0;
	}
	/*
	que ves ñato?
	*/