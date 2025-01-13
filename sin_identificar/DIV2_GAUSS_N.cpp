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
	#define goog(ktno) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	#define mamu(x) cout<<x
	#define papusalto(x) cout<<x<<" "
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
	  reads(uwu);
	  string res = "";
	  string pal = "___";
	  bool sw = true;
	  repl(i, 0, uwu.size()){
	  	pal = pal + uwu[i];
	  	string wub = pal.substr(pal.size()-3);
	  	//papu(wub);
	  	if(wub == "WUB"){
	  		sw = false;
	  		//papu("yes");
	  		res = res + pal.substr(3, pal.size()-3 - 3);
	  		//papu(pal.substr(3, pal.size()-3 - 3));
	  		if(res[res.size()-1] != ' '){
	  			res = res + " ";
	  		}
	  		pal = "___";
	  	}	
	  }
	  if(pal != "___"){
	  	string final = pal.substr(3);
	  	if(res[res.size()-1] != ' '){
	  		res = res + " ";
	  	}
	  	res += final;
	  }
	  if(sw){
	  	mamu(uwu);
	  }
	  else{
	  	if(res[res.size()-1] == ' '){
	  		res = res.substr(0, res.size()-1);
	  	}
	  	if(res[0] == ' '){
	  		res = res.substr(1);
	  	}
	  	mamu(res);
	  }
	  return 0;
	}