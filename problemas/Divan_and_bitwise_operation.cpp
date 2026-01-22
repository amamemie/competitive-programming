#include<bits/stdc++.h>
#include <cmath>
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
const int N = (3*(1e5))+10;
const ll mod = (1e9)+7;

void solve(){
	ll n,m;
	cin>>n>>m;
	vector<queue<ll>> v(n);
	repl(i,0,m){
		ll l,r,x;
		cin>>l>>r>>x;
		l--;r--;
		v[l].push(x);
		v[r].push(-x);
	}
	vector<ll> w(n);
	vector<ll> num(30,0);
	repl(i,0,n){
		queue<ll> aux;
		while(!v[i].empty()){
			ll x = v[i].front();
			v[i].pop();
			if(x > 0){
				repl(j,0,30){
					if(x&1){
						num[j]++;
					}
					x=x/2;
				}
			}
			else{
				aux.push(-x);
			}
		}
		ll maxi = *max_element(num.begin(),num.end());
		ll uwu = 0ll;
		repl(j,0,30){
			if(num[j] == maxi and maxi != 0){
				uwu+=(1ll<<j);
			}
		}
		w[i] = uwu;
		while(!aux.empty()){
			ll x = aux.front();
			aux.pop();
			repl(j,0,30){
				if(x&1){
					num[j]--;
				}
				x=x/2;
			}

		}
	}

	//print(w);
	ll owo = 0ll;
	repl(i,0,n){
		owo|=w[i];
	}
	ll awa = 1ll;
	repl(i,0,n-1){
		awa = (awa%mod * 2%mod)%mod;
	}
	cout << (owo%mod * awa%mod)%mod << "\n";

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
*/
 