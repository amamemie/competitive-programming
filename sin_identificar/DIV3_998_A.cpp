	    #include<bits/stdc++.h>
		#define ll long long 
		#define pb push_back //v.pb();
		#define fr(a,b) for(int i = a; i < b; i++)//for normal
		#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
		#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
		#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
		#define mod 1000000007// nose
		#define inf (1LL<<60) // un numero muy grande
		#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
		#define aprDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
		#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
		#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
		#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
		#define readi(x) int x; cin >> x
		#define readl(x) long long x; cin >> x 
		#define reads(x) string x; cin >> x 
	    #define readd(x) double x; cin >> x 
		#define papucasos(x) long long x; cin >> x; while(x--)
		#define papu(x) cout<<x<<endl
		#define mamu(x) cout<<x
		#define papusalto(x) cout<<x<<" "
		#define readlin(input) string input;getline(cin, input)
		#define vl vector<ll>
		#define vs vector<string>
		#define vc vector<char>
		#define vp vector<pair<ll,ll>>
		using namespace std;
		
		ll contarbitsoptimo(ll n){
		  ll r=0;
		  while(n>0){
		    n = n & (n-1);
		    r++; 
		  }
		  return r;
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
		  	vl v(6);
		  	readl(a);
		  	readl(b);
		  	readl(c);
		  	readl(d);
		  	v[1] = a;
			v[2] = b;
		  	v[3] = 0;
		  	v[4] = c;
		  	v[5] = d;
		  	ll maxi = 0;
		  	repl(i, -100, 100+1){
		  		ll cont = 0;
		  		v[3] = i;
		  		repl(j, 1, 3+1){
		  			if(v[j+2] == v[j] + v[j+1]){
		  				cont++;
		  			}
		  		}
		  		maxi = max(maxi, cont);
		  	}
		  	papu(maxi);
		  }
		  return 0;
		}