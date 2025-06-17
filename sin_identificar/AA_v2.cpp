#include<bits/stdc++.h>
#define ll long long 
#define pb push_back 
#define repi(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++) 
#define mod 1000000007
#define inf (1LL<<60) 
#define all(x) (x).begin(), (x).end() 
#define rall(x) (x).rbegin(), (x).rend() 
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" 
#define triplet pair<ll,pair<ll,ll>> 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define RAYA cout<<"----------------------\n"
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<ll, ll> ii;
typedef vector<ll> vl;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 1e5+61;
const int oo = 1e9 + 7;

void init_code(){
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
double dist(double x1, double y1, double x2, double y2){
    double dx = x2 - x1;
    double dy = y2 - y1;
    return sqrt(dx * dx + dy * dy);
}


void solve() {
	readl(n);
	vl v(n);
	for(auto &xd : v){
		cin>>xd;
	}
	map<ll,ll> mp;
	ll maxi=0;
	ll ind=0;
	repl(i,0,n){
		mp[v[i]]++;
		if(mp[v[i]]>maxi){
			maxi=mp[v[i]];
			ind=v[i];
		}
	}
	ll acui=0,acud=0;
	for(auto &xd : mp){
		if(xd.F<ind)acui+=xd.S;
		else if (xd.F>ind)acud+=xd.S;
	}
	ll ans=1;
	ans+=acui/(mp[ind]-1);
	acud+=acui%mp[ind];
	ans+=acud/mp[ind];
	papu(ans);
}

int main() {
	fast_io;
	init_code();
	//papucasos(t)
	solve();

    return 0;
}
