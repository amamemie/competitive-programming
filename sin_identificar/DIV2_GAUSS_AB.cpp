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
	#define prDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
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
	  readl(m);
	  bool sw = true;
	  bool sw2 = true;
	  string uwu = "";
	  string owo = "";
	  string ewe = "";
	  repl(i, 0, m){
	  	uwu += "#";
	  	owo += '.';
	  	ewe = owo;
	  }
	  owo[0] = '#';
	  ewe[m-1] = '#';
	  //papu(uwu);
	  repl(i, 0, n){
	  	if(sw){
	  		if(i == n-1){
	  			mamu(uwu);
	  		}
	  		else{
	  			papu(uwu);
	  		}
	  	}
	  	else{
	  		if(sw2){
		  		if(i == n-1){
		  			mamu(ewe);
		  		}
		  		else{
		  			papu(ewe);
		  		}
	  		}
	  		else{
		  		if(i == n-1){
		  			mamu(owo);
		  		}
		  		else{
		  			papu(owo);
		  		}
	  		}
	  		sw2 = !sw2;	
	  	}
	  	sw = !sw;
	  }
	  return 0;
	}