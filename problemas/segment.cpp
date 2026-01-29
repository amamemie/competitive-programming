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
		cin >> ST[in].num;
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

void solve(){
	ll n; cin >>n;
	build(1,1,n);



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
  	