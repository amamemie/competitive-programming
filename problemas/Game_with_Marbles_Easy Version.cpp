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
		vl a(n);
		vl b(n);
		ll A = 0ll;
		ll B = 0ll;
		repl(i,0,n){
			cin >> a[i];
			A+=a[i];
		}		
		repl(i,0,n){
			cin >> b[i];
			B+=b[i];
		}
		bool alice = true;
		ll ans = A-B;
		while(se_puede){
			if(alice){
				//maxi
				ll vala = -1ll;
				ll posi = 1ll;
				ll valb = -1ll;
				repl(i,0,n){
					if(a[i] != 0 and b[i]!= 0){
						ll uwu = A - 1;
						ll owo = B - b[i];
						if(uwu - owo > ans){
							ans = uwu - owo;
							A--;
							B-=b[i];
							posi = i;
							vala = a[i];
							valb = b[i];
 							a[i]--;
							b[i] = 0ll;
						}
						else if(uwu-owo == ans){
							if(A > B){
								//quedo el grande
								if(a[i] > vala){
									if(vala != -1){
										a[posi] = vala;
										b[posi] = valb;
										vala = a[i];
										valb = b[i];
										posi = i;
										a[i]--;
										b[i] = 0ll;
									}
									else{
										vala = a[i];
										valb = b[i];
										posi = i;
										a[i]--;
										b[i] = 0ll;
									}
								}
							}
							else{
								//quedo el chiki
								if(a[i] < vala){
									if(vala != -1){
										a[posi] = vala;
										b[posi] = valb;
										vala = a[i];
										valb = b[i];
										posi = i;
										a[i]--;
										b[i] = 0ll;
									}
									else{
										vala = a[i];
										valb = b[i];
										posi = i;
										a[i]--;
										b[i] = 0ll;
									}
								}
							}
						}
					}
				}
			}
			else{
				//mini
				ll vala = -1ll;
				ll posi = 1ll;
				ll valb = -1ll;
				repl(i,0,n){
					if(a[i] != 0 and b[i]!= 0){
						ll uwu = A - 1;
						ll owo = B - b[i];
						if(uwu - owo < ans){
							ans = uwu - owo;
							B--;
							A-=a[i];
							posi = i;
							vala = a[i];
							valb = b[i];
 							a[i]--;
							b[i] = 0ll;
						}
						else if(uwu-owo == ans){
							if(A > B){
								//quedo el grande
								if(a[i] > vala){
									if(vala != -1){
										a[posi] = vala;
										b[posi] = valb;
										vala = a[i];
										valb = b[i];
										posi = i;
										a[i]--;
										b[i] = 0ll;
									}
									else{
										vala = a[i];
										valb = b[i];
										posi = i;
										a[i]--;
										b[i] = 0ll;
									}
								}
							}
							else{
								//quedo el chiki
								if(a[i] < vala){
									if(vala != -1){
										a[posi] = vala;
										b[posi] = valb;
										vala = a[i];
										valb = b[i];
										posi = i;
										a[i]--;
										b[i] = 0ll;
									}
									else{
										vala = a[i];
										valb = b[i];
										posi = i;
										a[i]--;
										b[i] = 0ll;
									}
								}
							}
						}
					}
				}
			}
		}

	}
	int main() {
		init_code();

		//papucasos(t)

	    {
	       solve();
	    }

	    return 0;
	}