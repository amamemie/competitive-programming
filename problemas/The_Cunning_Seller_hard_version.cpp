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
#define SI papu("SI")	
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
const int N = 1e6;   
const int oo = 1e9 + 7;
const double EPS = 1e-15;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
vl v;
map<ll,ll> mp;
void build(){
	v.pb(1);
	mp[1] = 3;
	repl(i,1,607){
		ll uwu = v[i-1]*3*3;
		ll owo = i * v[i-1];
		//papu(uwu<<" "<<owo<<" "<<uwu+owo);
		v.pb(v[i-1]*3);
		mp[v[i-1]*3] = uwu+owo;
	}
}
void solve(){
	readl(n);
	readl(k);
	ll ans = 0ll;
	vl pq;
	if(n == k){
		papu(n*3);
		return;
	}
	ll aux = n;
	ll can = 0ll;
	while(aux > 0){
		pq.pb(aux%3);
		can+=aux%3;
		aux = aux/3;	
	}
	if(can > k){
		papu(-1);
	}
	else{
		ll uwu = k - can;
		//print(pq);
		repl(i,0,sz(pq)-1){
			ll j = sz(pq)-i-1;
			ll crj = min(pq[j], uwu/2);
			pq[j]-=crj;
			pq[j-1]+=crj*3;
			uwu-=(crj*3);
			uwu+=crj;
			if(uwu == 0){
				break;
			}
		}
	//	print(pq);
		ll ini = 1ll;
		repl(i,0,sz(pq)){
			ans+=pq[i]*(mp[ini]);
			ini*=3;
		}
		papu(ans);
	}

	

}
int main() {
   init_code();
   fast_io;	
   build();
	papucasos(t)	
   {
      solve();
   }

    return 0;
}
 