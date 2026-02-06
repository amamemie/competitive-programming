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
	ll H, A; cin >> H >> A;
	std::vector<pair<ll,pair<ll,ll>>> v(n);
	repl(i,0,n){
		ll x,y,z; cin >>x>>y>>z;
		v[i] = {x,{y,z}};
	}
	sort(v.begin(),v.end());
	
	ll tu = 0ll;
	ll to = 0ll;
	bool ok  = false;
	bool sw = true;
 	while(H > 0){
 		
 		//cout << tu << "\n";
 			tu++;
 			if(ok){
 				ok = false;
 			}
 			else{
 				ll maxi = 0ll;
		 		ll pos = 0ll;
		 		repl(i,0,n){
		 			if(maxi < v[i].s.s and v[i].f > 0){
		 				maxi = v[i].s.s;
		 				pos = i; 
		 			}

		 		}
		 		v[pos].f-=A;
		 		ll c = 0ll;
		 		repl(i,0,n){
		 			if(v[i].f <= 0)c++;
		 		}
		 		if(c == n){
		 			cout << tu << "\n";
		 			return;
	 			}
 			} 

 			ll sum =  0ll;
 			repl(i,0,n){
	 			if(v[i].f > 0){
	 				sum+=v[i].s.f;
	 			}
	 		}
	 		H-=sum;
	 		repl(i,0,n){
	 			if(v[i].f > 0){
	 				if(tu%v[i].s.s == 0){
	 					ok = true;
	 				}
	 			}
	 		}
 		
 	}
 	cout << "-1\n";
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
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/