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
	reads(s);
	string t = s;
	ll p = 0ll;
	ll a = 0ll;
	repl(i,0,sz(s)){
		if(s[i] == '.'){
			p++;
		}
		else{
			a++;
		}
	}
	if(a == 0){
		repl(i,0,sz(t)){
			if(t[i] == '.'){
				t[i] = 'o';
				break;
			}
		}
		papu(t);
	}
	else if(a == 1){
		if(t[0] == '#' or t[sz(t)-1] == '#'){
			papu(t);
		}
		else{
			repl(i,0,sz(t)){
				if(t[i] == '.'){
					t[i] = 'o';
					break;
				}
			}
			repl(i,0,sz(t)){
				ll j = sz(t) - i - 1;
				if(t[j] == '.'){
					t[j] = 'o';
					break;
				}
			}
			papu(t);
		}
	}
	else if(a == 2 and t[0] == '#' and t[sz(t)-1] == '#'){
		papu(t);
	}
	else{
		if(p == 0 or p == 1){
			papu(t);
		}
		else{
			bool sw = true;
			repl(i,0,sz(t)){
				if(t[i] == '.' and sw){
					t[i] = 'o';
					sw = false;
				}
				else if(t[i] == '#'){
					sw = true;
				}
			}
			papu(t);
		}

	}
}
int main() {
   init_code();
   fast_io;
 //  papucasos(t)	
   {
      solve();
   }

    return 0;
}
