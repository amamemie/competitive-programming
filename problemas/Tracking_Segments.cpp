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

ll n,m,q;
struct info
{
	ll num;	
};

info ST[(4*N)+10];
info merge(info a, info b){
	info x;
	x.num = a.num+b.num;
	return x;
}
void build(ll in, ll L, ll R){
	if(L == R){
		ST[in].num = 0ll;
		return;
	}
	ll mid = (R+L) >> 1ll;
	build(2*in,L, mid);
	build((2*in)+1,mid+1,R);
	ST[in] = merge(ST[2*in], ST[(2*in)+1]);
}
info get(ll in, ll L, ll R, ll l, ll r){
	if(r < L || R < l) return {0};     
    if(l <= L && R <= r) return ST[in];
    ll mid = (L+R) >> 1;
    return merge(get(2*in,L,mid,l,r), get(2*in+1,mid+1,R,l,r));
}
void update(ll in, ll L, ll R, ll pos, ll val){
	if(L == R){
		ST[in].num = val;
		return;
	}
	ll mid = (R+L) >> 1ll;
	if(pos <= mid){
		update(2*in,L, mid, pos, val);
	}
	else{
		update((2*in)+1,mid+1,R, pos, val);
	}
	ST[in] = merge(ST[2*in], ST[(2*in)+1]);
}
std::vector<ll> v;
set<pair<ll,ll>> seg;
bool ok(ll mid){
	bool sw = false;
	repl(i,0,mid){
		update(1,1,n,v[i],1ll);
	}
	// repl(i,1,n+1){
	// 	cout << get(1,1,n,i,i).num << " ";
	// }
	// cout << "\n";
	for(auto x : seg){
		ll a = x.f;
		ll b = x.s;
		info y = get(1,1,n,a,b);
		//cout << a << " " << b << "\n";
		//cout << y.num << "<=\n";
		ll owo = y.num;
		ll uwu = b-a+1 - owo;
		//cout << uwu << "-" << owo << "\n";
		if(owo > uwu){
			sw = true;
		}
	}
	repl(i,0,mid){
		update(1,1,n,v[i],0ll);
	}
	return sw;
}
void solve(){
	cin >> n >> m;
	build(1,1,n);

	seg.clear();
	repl(i,0,m){
		ll a,b;
		cin >> a >> b;
		seg.insert({a,b});
	}
	cin >> q;
	v.resize(q);
	repl(i,0,q){		
		cin >> v[i];
	}
	ll L = -1ll;
	ll R = q+1;
	while(R-L > 1){
		ll mid = (R+L)/2ll;
		//cout << mid << " \n";
		if(ok(mid)){
			R = mid;
		}
		else{
			L = mid;
		}
	}
//	cout << R << "<<\n";
	if(R == q+1){
		cout << "-1\n";
	}
	else
		cout << R << "\n";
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
  	