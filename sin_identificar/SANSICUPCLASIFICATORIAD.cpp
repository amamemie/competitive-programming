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
#define aprDouble(x) cout << fixed << setprecision(13) << x //redondea con la cantidad de digitos que quieras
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
#define M_PI 3.14159265358979323846
#define print(v) for(auto x : v){papusalto(x);}
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
using namespace std;

	ll n, k;
	vl v(1e5);
	bool fuck(ll cur){
		ll acu = 0ll;
		ll res = 1ll;
		repl(i, 0, n){
			if(v[i] > cur){
				return 0;
			}
			acu += v[i];
			if(acu > cur){
				res++;
				acu = v[i];
			}
		}
		if(res > k){
			return 0;
		}
		return 1;
	}
	
	ll power(ll k, ll x) {
	ll result = 1;
	ll base = k;
	while (x > 0) {
	    if (x & 1) {
	        result *= base;
	    }
	    base *= base;
	    x >>= 1;
	}

	return result;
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
	      cin >>n;
	      repl(i ,0, n){
	      	readl(a);
	      	v[i] = a;
	      }
	      cin >>k;
	      ll l = 0ll;
	      ll r = 1e14;
	      while(r - l > 1){
	      	ll mitad = (r+l) >> 1;
	      	if(fuck(mitad)){
	      		r = mitad;
	      	}
	      	else{
	      		l = mitad;
	      	}
	      }
	      papu(r);

	      return 0;
	     } 