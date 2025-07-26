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
ll uwu = 0ll;
void merge_sort(vl &v, ll low, ll high){
		if(low == high) return;
		ll mid = (low+high)>>1ll;
		merge_sort(v,low, mid);
		merge_sort(v,mid+1ll, high);
		queue<ll> L, H;
		repl(i,low,mid+1){
			L.push(v[i]);
		}
		repl(i,mid+1, high+1){
			H.push(v[i]);
		}
		repl(i,low, high+1){
			if(L.size() == 0){
				v[i] = H.front();
				H.pop();
			}
			else if(H.size() == 0){
				v[i] = L.front();
				L.pop();
			}
			else{
				if(L.front() <= H.front()){
					v[i] = L.front();
					L.pop();
				}
				else{
					v[i] = H.front();
					H.pop();
					uwu+= L.size();
				}
			}
		}
	}
void solve(){	
	readl(n);
	vl v(n);
	priority_queue<ll,vl, greater<ll>> crj;
	priority_queue<ll,vl, greater<ll>> mrd;
	vl p;
	vl m;

	repl(i,0,n){
		cin >> v[i];
		if(i&1){
			m.pb(v[i]);
			crj.push(v[i]);
		}
		else{
			p.pb(v[i]);
			mrd.push(v[i]);
		}
	}	
	uwu = 0ll;
	merge_sort(p,0,sz(p)-1);
	ll owo = uwu;
	uwu = 0ll;
	merge_sort(m,0,sz(m)-1);

	//papu(uwu<<" "<<owo);
	vl ans(n);
	repl(i,0,n){
		ll x;
		if(i&1){
			x = crj.top();
			crj.pop();
		}
		else{
			x = mrd.top();
			mrd.pop();
		}
		ans[i] = x;
	}
	if((uwu+owo)%2 == 0){
		print(ans);	
	}
	else{
		swap(ans[n-1], ans[n-3]);
		print(ans);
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
