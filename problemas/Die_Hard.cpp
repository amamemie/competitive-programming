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
const int N = 2e5;   
const int oo = 1e9 + 7;
const double EPS = 1e-15;


void init_code(){	
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
bool ok(vl a, vl b, set<ll> as, set<ll> bs){
	ll aa = 0;
	repl(i,0,6){
		repl(j,0,6){
			if(a[i] > b[j]){
				aa++;
			}
		}
	}
	ll bb = 0;
	repl(i,0,6){
		repl(j,0,6){
			if(b[i] > a[j]){
				bb++;
			}
		}
	}

	if(as.size()==1 and bs.size()==1 and *as.begin()==*b.begin()){
		return false;
	}

	return aa >= bb;

}
void solve(){
	vl a(6);
	vl b(6);
	vl c(6);
	repl(i,0,6) cin >> a[i];
	repl(i,0,6) cin >> b[i];
	repl(i,0,6) cin >> c[i];

	set<ll> as;
	for(ll x : a){
		as.insert(x);
	}
	set<ll> bs;
	for(ll x : b){
		bs.insert(x);
	}
	set<ll> cs;
	for(ll x : c){
		cs.insert(x);
	}


	if(ok(a,b,as,bs) and ok(a,c,as,cs)){	
		papu(1);	
	}
	else if(ok(b,a,bs,as) and ok(b,c,bs,cs)){
		papu(2);
	}
	else if(ok(c,a,cs,as) and ok(c,b,cs,bs)){
		papu(3);	
	}
	else{
		papu("No dice");
	}

}
int main() {
  init_code();
   fast_io;
	//papucasos(t)	
   {
      solve();
   }

    return 0;
}
 

