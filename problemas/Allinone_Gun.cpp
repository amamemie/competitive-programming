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
const int N = 2e5 + 10;
const ll mod = 998244353;

void solve(){
	ll n, h, k; 
	cin >> n >> h >> k;
	std::vector<ll> v(n+2);
	std::vector<ll> pre(n+2);
	std::vector<ll> suf(n+2);
	ll sum = 0ll;
	repl(i,1,n+1) cin >> v[i], sum+=v[i];
	ll mini = LLONG_MAX;
	repl(i,1,n+1){
		mini = min(mini,v[i]);
		pre[i] = mini;
	}
	ll maxi = 0ll;
	repl(i,1,n+1){
		ll j = (n+1)-i;
		maxi = max(maxi, v[j]);
		suf[j] = maxi;
	}
	// print(pre);
	// print(v);
	// print(suf);
	// cout << "\n";
	ll acu = 0ll;
	repl(i,1,n+1){
		acu+=v[i];
		ll uwu = pre[i];
		ll owo = suf[i+1];
		acu-=uwu;
		acu+=owo;
		if(acu >= h){
			cout << i << "\n";
			return;
		}
		acu+=uwu;
		acu-=owo;
		if(acu >= h){
			cout << i << "\n";
			return;
		}
	}
	ll vueltas = h/sum;
	ll costo = vueltas * k;
	if(h%sum == 0){
		costo-=k;
	}
	costo+= vueltas*n;
	h-=(vueltas*sum);
	acu = 0ll;
	if(h == 0){
		cout << costo << "\n";
		return;
	}
	//cout << h << "!\n";
	repl(i,1,n+1){
		acu+=v[i];
		ll uwu = pre[i];
		ll owo = suf[i+1];
		acu-=uwu;
		acu+=owo;
		//cout << acu << "?\n";
		if(acu >= h){
			cout << costo + i << "\n";
			return;
		}
		acu+=uwu;
		acu-=owo;
		if(acu >= h){
			cout << costo + i << "\n";
			return;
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
Dios tuvo misericordia de un pecador como yo.
*/ 