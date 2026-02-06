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
	ll n, mini; cin>>n>>mini;
	std::vector<pair<ll,ll>> v(n);
	repl(i,0,n){
		cin >> v[i].f >> v[i].s;
	}
	std::vector<ll> w(n);
	ll sum  = 0ll;
	repl(i,0,n) w[i] = v[i].s, sum+=w[i];
	if(is_sorted(w.begin(),w.end())){
		if(sum >= mini){
			bool sw = true;
			repl(i,0,n){
				if(v[i].f == 1 and i%2 == 0){
					sw = false;
				}
			}
			if(sw){
				bool ok = true;
				repl(i,0,n){
					if(v[i].s != 7 and v[i].s != 1){
						if(v[i].f%2 != 0 and v[i].f%5 != 0){
							ok = false;
						}
					}
				}
				if(ok){
					cout << "Valida";
				}
				else{
					cout << "Invalida";
				}

			}	
			else{
				cout << "Invalida";
			}
		}	
		else{
			cout << "Invalida";
		}
	}
	else{
		cout << "Invalida";
	}

}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	//cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/