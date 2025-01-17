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
	const int N = 10000 + 1;
	int sieve[N];
	void fuck() {
    for (int i = 0; i < N; ++i) {
        sieve[i] = true;  
    }
    sieve[0] = sieve[1] = false;  
    
    for (int i = 2; i < N; ++i) {
        if (sieve[i] == true) {        
            for (int j = i * i; j < N; j += i) {
            	sieve[j] = i;
            }
        }
    }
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
	  readl(k);
	  vp v(n);
	  ll maxi = LLONG_MIN;
	  repl(i, 0, n){
	  	readl(f);
	  	readl(t);
	  	if(t > k){
	  		ll uwu = f - (t - k);
	  		maxi = max(maxi, uwu);
	  	}
	  	else{
	  		maxi = max(maxi, f);
	  	}
	  }
	  mamu(maxi);

	  return 0;
	}