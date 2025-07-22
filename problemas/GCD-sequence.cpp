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
	vl v(n);
	repl(i,0,n) cin >> v[i];
	vl b(n-1);
	repl(i,1,n) b[i-1] = __gcd(v[i],v[i-1]);
	//print(b);
	ll posi = -1ll;
	repl(i,1,n-1){
		if(b[i-1] > b[i]){
			posi = i-1;
		}
	}
	if(posi == -1){
		YES;
		return;
	}
	vl uwu;
	vl owo;
	vl ewe;
	//papu(posi);
	repl(i,0,n-1){
		if(i == posi){
			if(posi == 0){
				uwu.pb(__gcd(v[i+1],v[i+2]));
			}
			else{
				uwu.pop_back();
				uwu.pb(__gcd(v[i-1],v[i+1]));
			}
		}
		else{
			uwu.pb(__gcd(v[i+1],v[i]));
		}
	}
	//print(uwu);
	repl(i,0,n-1){
		if(i == posi+1) continue;
		if(i == posi){
			owo.pb(__gcd(v[i],v[i+2]));
		}
		else{
			owo.pb(__gcd(v[i+1],v[i]));
		}
	}
	//print(owo);
	repl(i,0,n-1){
		if(i == posi+2) continue;
		if(i == posi+1){
			if(posi+1 == n-2) continue;
			ewe.pb(__gcd(v[i],v[i+2]));
		}
		else{
			ewe.pb(__gcd(v[i+1],v[i]));
		}
	}
//	print(ewe);
	if(is_sorted(all(uwu)) or is_sorted(all(owo)) or is_sorted(all(ewe))){
		YES;
	}
	else{
		NO;
	}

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
