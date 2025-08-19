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
const int N = 5010;   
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
	ll vis[n+10];
	vp v(n);
	repl(i,0,n) cin >> v[i].F;
	repl(i,0,n) cin >> v[i].S;
	ll ans = LLONG_MIN;
	repl(i,0,n){
		ll uwu = v[i].F + v[i].S;
		repl(j,0,n){
			if(i != j){
				if(v[j].F > v[j].S){
					uwu+=v[j].F;
				}
				else{
					uwu+=v[j].S;
				}
			}
		}
		ans = max(uwu,ans);
	}
	papu(ans);

	// set<ll> st;
	// st.insert(posi);
	// priority_queue<ii> a;
	// priority_queue<ii> b;
	// repl(i,0,n){
	// 	if(i != posi){
	// 		a.push({v[i].F,i});
	// 	}
	// }
	// repl(i,0,n){
	// 	if(i != posi){
	// 		b.push({v[i].S,i});
	// 	}
	// }
	// ll ans = maxi;
	// while(!a.empty() and !b.empty()){

	// 	ll x = a.top().F;
	// 	ll xx = a.top().S;

	// 	ll y = b.top().F;
	// 	ll yy = b.top().S;
	// 	if(x > y and !st.count(xx)){
	// 		maxi +=x;
	// 		st.insert(xx);
	// 		a.pop();
	// 	}
	// 	else if(y > x and !st.count(yy)){
	// 		maxi +=y;
	// 		st.insert(yy);
	// 		b.pop();
	// 	}
	// }	
	// papu(ans);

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
 