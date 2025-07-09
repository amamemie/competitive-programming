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

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n;
ll dp[N+10][2];
ll v[N+10];
ll total = 0ll;
ll fuck(ll pos, ll j, ll sum){
	if(pos >= n){
		if(sum%9 == 0){
			return 1;
		}
		else{
			papu(sum);
			return 0;
		}
	}
	if(v[pos] > 3){
		if(sum%9 == 0){
			return 1;
		}
		else{
			return 0;
		}
	}

	ll &ans = dp[pos][j];
	if(ans == -1){
		ans = 0;
		if(j == 1){
			ans = (fuck(pos+1,1,(sum-v[pos]+(v[pos]*v[pos]))) or fuck(pos+1,0,(sum-v[pos]+(v[pos]*v[pos]))));
		}
		else{
			ans = (fuck(pos+1,1,sum) or fuck(pos+1,0,sum));
		}
		
	}
	return ans;
}

void solve(){
	reads(s);
	total = 0ll;
	clr(dp,-1);
	n = sz(s);
	repl(i,0,sz(s)){
		v[i] = s[i] - '0';
		total += v[i];
	}
	//print(v);
	if(total%9 == 0){
		papu("YES");
		return;
	}
	if(fuck(0,1,total) or fuck(0,0,total)){
		papu("YES");
	}
	else{
		papu("NO");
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