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
	  
	  readl(n);
	  vector<ll>v(n);
	  vector<ll>a(n+1);
	  a[0]=0;
	  vector<ll> s(n+1);
	  s[0]=0;
	  repl(i,0,n){
	  	readl(x);
	  	v[i]=x;
	  	a[i+1]=a[i]+x;
	  }
	  sort(all(v));
	  repl(i,1,n+1){
	  	s[i]=v[i-1]+s[i-1];
	  }

	  readl(q);
	  repl(i,0,q){
	  	readl(y);
	  	readl(b);
	  	readl(c);
	  	if (y&1)
	  	{
	  		papu(a[c]-a[b-1]);
	  	}
	  	else{
	  		papu(s[c]-s[b-1]);
	  	}

	  }
	  
	  return 0;
	}