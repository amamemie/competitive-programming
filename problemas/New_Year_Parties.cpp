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

void solve(){
	readl(n);
	vl v(n);
	map<ll,ll>mp;
	map<ll,ll>mx;
	vl uwu;
	repl(i,0,n){
		cin >> v[i];
		if(!mp.count(v[i])){
			uwu.pb(v[i]);
		}
		mp[v[i]]++;
	}
	if(n == 1){
		papu("1 1");
		return;
	}
	sort(all(v));
	sort(all(uwu));
	//print(v);
	//print(uwu);
	ll mini = sz(mp);
	queue<ll>q;
	repl(i,0,sz(uwu)) q.push(uwu[i]);
	ll x = q.front();
	q.pop();
	bool sw = false;
	while(!q.empty()){
		if(abs(x - q.front()) == 1){
			if(!sw){
				x = q.front();
				sw = true;
			}
			q.pop();
			mini--;
		}
		else{
			if(sw){
				x = q.front();
				sw = false;
			}
			else if(abs(x - q.front()) == 2){
				x = x+1;
				mini--;
				sw = true;
			}
			else{
				x = q.front();
			}
			q.pop();
		}
	}
	ll maxi = 0ll;
	vector<bool> ans(n+2);
	for(ll x : uwu){
		ll c = mp[x];
		if(c == 1){
			if(ans[x-1] == 0){
				ans[x-1] = 1;
			}
			else if(ans[x] == 0){
				ans[x] = 1;
			}	
			else{
				ans[x+1] = 1;
			}
		}
		else if(c == 2){
			if(ans[x-1] == 0){
				ans[x] = 1;
				ans[x-1] = 1;
			}
			else if(ans[x+1] == 0){
				ans[x] = 1;
				ans[x+1] = 1; 
			}
			else{
				ans[x] = 1;
			}
		}
		else if(c > 2){
			if(ans[x-1] == 0 and ans[x+1] == 0){
				ans[x] = 1;
				ans[x+1] = 1;
				ans[x-1] = 1;
			}
			else if(ans[x-1] == 0){
				ans[x-1] = 1;
				ans[x] = 1;
			}
			else if(ans[x+1] == 0){
				ans[x+1] = 1;
				ans[x] = 1;
			}
			else{
				ans[x] = 1;
			}
		}
	}
	//print(ans);
	repl(i,0,n+2) if(ans[i])maxi++;
	papu(mini<<" "<<maxi);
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