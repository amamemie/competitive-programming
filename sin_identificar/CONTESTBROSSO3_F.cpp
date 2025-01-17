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
	  readl(q);
	  vl v(n);
	  vl unos(n);
	  vl ceros(n);
	  ll ac1 = 0;
	  ll ac2 = 0;
	  repl(i, 0, n){
	  	readl(a);
	  	v[i] = a;
	  	if(a == 1){
	  		ac1++;
	  	}
	  	else{
	  		ac2++;
	  	}
	  	unos[i] = ac1;
	  	ceros[i] = ac2;
	  }

	  repl(i, 0, q){
	  	readl(l);
	  	readl(r);
	  	l--;
	  	r--;
	  	ll uwu = unos[r] - unos[l-1];
	  	ll uwu2 = ceros[r] - ceros[l-1];
	  	if(uwu == uwu2){
	  		papu("OK");
	  	}
	  	else{
	  		papu("F nomas");
	  	}
	  }	

	  return 0;
	}