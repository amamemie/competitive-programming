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
	ll n; cin >> n;
	map<ll,ll> mp;
	repl(i,0,n){
		ll x; cin >> x;
		mp[x]++;
	}
	//val y cantidad
	priority_queue<pair<ll,ll>> pq;
	priority_queue<pair<ll,ll>> aux;
	for(auto x : mp){
		pq.push({-x.f,x.s});
	}
	ll a = 0ll;
	ll maxi = 0ll;
	ll b = 0ll;
	bool sw = true;
	while(!pq.empty()){
		auto x = pq.top();
		pq.pop();
		bool ok = (sw == false);
		ll uwu = -x.f;
		ll owo = x.s;
		if(sw){
			if(uwu > maxi){
				maxi = uwu;
				a++;
				sw = !sw;
			}

		}
		else{
			if(uwu > maxi and owo == 1){
				while(!aux.empty()){
					pq.push({aux.top()});aux.pop();
				}
				sw = !SW;
			}
			else{
				aux.push({-uwu,owo});
			}
		}
	}
	cout << a << "\n";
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