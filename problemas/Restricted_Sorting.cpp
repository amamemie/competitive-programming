#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}
const int N = 1e5 + 10;
const ll mod = 998244353;
std::vector<ll> v;
ll mini = LLONG_MAX;
ll maxi = -1;
ll n;
bool ok(ll k){
	std::vector<ll> o = v;
	sort(o.begin(),o.end());
	repl(i,0,n){
		//cout << v[i] << " " << o[i] << " " << k << "\n";
		if(v[i] != o[i]){
			bool sw = false;
			if(abs(v[i] - o[i]) >= k){
				sw = true;
			}
			else if(abs(o[i]-mini) >= k or abs(o[i]-maxi) >= k){
				sw = true;
			}
			
			if(!sw){
				return sw;
			}
		}
	}
	//cout << k << "???\n";
	return true;
}
void solve(){
	cin >> n;
	v.resize(n);
	mini = LLONG_MAX;
	maxi = -1;
	repl(i,0,n) cin >> v[i], mini = min(mini,v[i]), maxi = max(maxi,v[i]);
	if(is_sorted(v.begin(),v.end())){
		cout << "-1\n";
	}
	else{
		ll L = 1ll;
		ll R = 1e10;
		while(R-L > 1){
			ll mid = (R+L)/2;
			//cout << mid << "!!!\n";
			if(ok(mid)){
				L = mid;
			}
			else{
				R = mid;
			}
		}
		if(ok(L)){
			cout << L << "\n";
		}
		else{
			cout << "-1\n";
		}
		
	}
}		

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/
  	