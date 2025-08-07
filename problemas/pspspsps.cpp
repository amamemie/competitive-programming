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
#define YES papu("YES")
#define NO papu("NO")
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
const double EPS = 1e-15;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){	
	readl(n);
	reads(s);
	set<char> st;
	bool sw = false;
	repl(i,0,n){
		if(s[i] == 'p'){
			sw = true;
		}
		else if(s[i] == 's' and sw){
			NO;
			return;
		}
		st.insert(s[i]);
	}
	if(sz(st) == 1){
		YES;
		return;
	}
	vp crj(1000,{-1,-1});
	repl(i,0,n){
		if(s[i] == 's'){
			ll ini = i+1;
			ll fin = n;
			ll tam = n - i;

			if(crj[tam].F != -1){
				if(crj[tam].F != ini or crj[tam].S != fin){
					NO;
					return;
				}
			}
			else{
				crj[tam] = {ini,fin};
			}
			
		}
		else if(s[i] == 'p'){
			ll ini = 1;
			ll fin = i+1;
			ll tam = i+1;
			if(crj[tam].F != -1){
				if(crj[tam].F != ini or crj[tam].S != fin){
					NO;
					return;
				}
			}
			else{
				crj[tam] = {ini,fin};
			}
			
		}
	}
	ll a = crj[n].F;
	ll b = crj[n].S;

	repl(i,0,n){
		ll j = n-i-1;
		if(crj[j].F != -1){
			a = crj[j].F;
			b = crj[j].S;
			break;
		}
	}

	//papu(a<<" "<<b);
	repl(i,0,n){
		ll j = n-i-1;
		if(crj[j].F != -1){
			if(a > crj[j].F or crj[j].S > b){
				NO;
				return;
			}
			a = crj[j].F;
			b = crj[j].S;
		}
		//papu(j);
	}
	YES;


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
 