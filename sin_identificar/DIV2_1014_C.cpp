#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1000000007// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define aprDouble(x) cout << fixed << setprecision(12+1) << x //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vl vector<ll>
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
using namespace std;

const ll N = 1e6 + 10;
ll dp[N];
ll n;
ll f(ll d){
	if(d == n){
		return 1;
	}
	
	ll &ans = dp[d];
	if(ans == -1){
		ans = 0;
		repl(i,1,7){
			if(d+i <=n){
				ans = (ans + f(d+i))%mod;
			}
		}
	}
	return ans;
}
void init_code(){
  fast_io;
  #ifndef ONLINE_JUDGE
  freopen("in.txt", "r", stdin);
  freopen("out.txt", "w", stdout);
  #endif 
}
int main() {
    init_code();
    papucasos(t){
	    readl(n);
	    ll maxi = 0ll;
	    ll suma = 0ll;
	    ll mini = LLONG_MAX;
	    ll sw = false;
	    repl(i,0,n){
	    	readl(a);
	    	maxi = max(maxi, a);
	    	mini = min(mini,a);
	    	suma+=a;
	    	if(!(a&1)){
	    		sw = true;
	    	}
	    }
	    if(sw == false){
	    	papu(maxi);
	    }
	    else{
	    	if(n == 2){
	    		if((maxi+mini)&1){
	    			papu(maxi+mini);
	    		}
	    		else{
	    			papu(maxi);
	    		}
	    	}
	    	else if(n == 1){
	    		papu(suma);
	    	}
	    	else if(((suma-maxi)&1) and !((maxi)&1)){
	    		papu(suma);
	    	}
	    	else if(((maxi)&1) and !((suma-maxi)&1)){
	    		papu(suma);
	    	}
	    	else{
	    		papu(suma-mini);
	    	}
	    }
    }
    return 0;
}