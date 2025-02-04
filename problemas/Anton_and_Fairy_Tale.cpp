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
	   #define prqa priority_queue<ll, vector <ll>, greater <ll>>
	   #define prq priority_queue <ll>
	   #define vp vector<pair<ll,ll>>
	   #define print(v) for(auto x : v){papusalto(x);}
	   #define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
	   #define vaciar(x) while(!x.empty()){papusalto(x.top()); x.pop();}
	   #define M_PI 3.14159265358979323846
	   using namespace std;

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
	      	readl(n);
	      	readl(m);
	      	if(n <= m){
	      		papu(n);
	      	}
	      	else{
	      		n -=m;
	      		ll l = 0;
	      		ll r = 2e9;
	      		while(l < r){
	      			ll mid = (r+l) >> 1;
	      			ll uwu = mid * (mid+1) / 2;
	      			if(uwu >= n){
	      				r = mid;
	      			}
	      			else{
	      				l = mid+1;
	      			}
	      		}
	      		papu(l+m);
	      	}


	      return 0;
	     } 