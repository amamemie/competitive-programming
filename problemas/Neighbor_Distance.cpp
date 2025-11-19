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
const int N = 1e4;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
	ll n; cin >> n;
	multiset<ll> st;
	map<ll,ll> mp;
	mp[0] = LLONG_MAX;
	st.insert(0);
	ll ans = LLONG_MAX;
	repl(i,0,n){
		ll x; cin>>x;
		st.insert(x);
		auto a = st.upper_bound(x);
		auto b = st.lower_bound(x);
		b--;
		//cout << x << " " << *b << " " << *a << "\n";
		ll dis1 = LLONG_MAX;
		ll dis = x - *b;
		if(a != st.end()){
			dis1 = *a - x;
			if(dis1 < mp[*a]){
				ans -= mp[*a];
				mp[*a] = dis1;
				ans += dis1;
			}
		}
		if(dis < mp[*b]){
			//cout << dis <<"@\n";
			ans -= mp[*b];
			mp[*b] = dis;
			ans += mp[*b];
		}
		mp[x] = min(dis1,dis);
		ans += mp[x];
		cout <<  ans << "\n";
	}	
}
 
int main() {
    init_code();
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
*/