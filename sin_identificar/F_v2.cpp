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
const int N = 1e7;
const ll mod = 998244353;
int sieve[N];
void criba(){
	repl(i, 0, N){
		sieve[i] = 1ll;
	}
	sieve[0] = sieve[1] = 0ll;

	repl(i, 2, N){
		if(sieve[i]){
			for(ll j = i * i; j < N; j += i){
				sieve[j] = 0ll;
			}
		}
	}
}
void solve(){
	ll n; cin >> n;
	std::vector<ll> v(n,0);	
	cin.ignore();
	ll res= 0ll;
	ll posi = -1ll;
	repl(i,0,n){
		readlin(s);
	    vector<ll> w;
	    stringstream ss(s);
	    ll x;
	    while(ss >> x){
	        w.pb(x);
	    }
	    //print(w);
	    ll cur = 0ll;
	    ll ans = 0ll;
	    for(ll x : w){
		    if(sieve[x]){   
		        cur++;
		        ans = max(ans, cur);
		    }else{
		        cur = 0;
		    }
		}
		if(ans >= res){
            res = ans;
            posi = i+1; 
        }

	}
	if(res == 0){
        cout << "pipipi";
    }else{
        cout << "p" << posi;
    }
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
  	criba();
   //	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/