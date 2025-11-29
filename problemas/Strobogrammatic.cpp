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
	const int N = 2*(1e7);
	const double EPS = 1e-7;


	void init_code(){
	    #ifndef ONLINE_JUDGE   
	    freopen("in.txt", "r", stdin);
	    freopen("out.txt", "w", stdout);
	    #endif 
	}

	void solve(){
		map<char,char> mp;
		mp['0'] = '0';
		mp['1'] = '1';
		mp['2'] = '2';
		mp['3'] = 'E';
		mp['5'] = '5';
		mp['6'] = '9';
		mp['8'] = '8';
		mp['9'] = '6';
		mp['E'] = '3';
		string uwu; cin >> uwu;
		ll ans = 0ll;
		ll n = uwu.size();
		repl(i,0,n/2  + (n&1)){
			ll j = n-i-1;
			if(mp.count(uwu[i])){
				if(mp.count(uwu[j])){
					if(uwu[i] != mp[uwu[j]]){
						ans++;
					}
				}
				else{
					ans++;
				}
			}
			else if(mp.count(uwu[j])){
				if(mp.count(uwu[i])){
					if(uwu[i] != mp[uwu[j]]){
						ans++;
					}
				}
				else{
					ans++;
				}
			}
			else{
				if(i == j){
					ans++;
				}
				else{
					ans+=2;
				}
			}
		}
		cout << ans << "\n";
	}
	 
	int main() {
	   	//init_code();
	   	fast_io;
	    int t = 1;
	    //cin >> t;

	    repl(i,0,t)
	    {
	        solve();
	    }
	 
	    return 0;
	}
	/*
	Un mono con un teclado, yo soy el mono.
	Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
	Dios, si debo tener frío, entonces, por favor, quítame el deseo de sentir calor.
	*/ 