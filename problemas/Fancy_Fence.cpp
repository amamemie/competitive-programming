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
		unordered_set<ll> st;
		void uwu(){
			repl(i,3,361){
				double owo = (double)(180*(i-2))/i;
				//papu(i<<" "<<owo);
				if(owo == (int)owo){
					//papu(i<<" "<<owo);
					st.insert((int)owo);
				}
			}
		}
		void solve() {
			readl(a);

			if(st.count(a) or a == 0){
				papu("YES");
			}
			else{
				papu("NO");
			}
		}
		int main() {
			init_code();
			uwu();
			//print(st);
			papucasos(t)

		    {
		       solve();
		    }

		    return 0;
		}