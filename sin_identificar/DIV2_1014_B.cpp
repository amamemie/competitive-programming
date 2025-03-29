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
	    reads(a);
	    reads(b);
	    ll c1= 0ll;
	    repl(i,0,n){
	    	if(!(i&1)){
	    		if(a[i] == '1'){
	    			c1++;
	    		}
	    	}
	    	else{
	    		if(b[i] == '1'){
	    			c1++;
	    		}
	    	}
	    }
	    
	    ll c2 = 0ll;
	   	repl(i,0,n){
	    	if(!(i&1)){
	    		if(b[i] == '1'){
	    			c2++;
	    		}
	    	}
	    	else{
	    		if(a[i] == '1'){
	    			c2++;
	    		}
	    	}
	    }
	    //papu(c1<<" "<<c2);
	    if(n&1){
		    if(c1 > (n>>1) or c2 > (n>>1)+1){
		    	papu("NO");
		    }
		    else{
		    	papu("YES");
		    }
	    }
	    else{
	    	if(c1 > (n>>1) or c2 > (n>>1)){
		    	papu("NO");
		    }
		    else{
		    	papu("YES");
		    }
	    }

    }
    return 0;
}