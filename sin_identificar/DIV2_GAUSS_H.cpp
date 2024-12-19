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
	  readl(uwu);
	  ll aux = uwu;
	  bool sw = false;
	  while(uwu){
	  	if(uwu%10 == 7 or uwu%10 == 4){ 
	  		sw = true;
	  	}
	  	else{
	  		sw = false;
	  		break;
	  	}
	  	uwu /=10;
	  }
	  uwu = aux;
	  if(sw){
	  	mamu("YES");
	  }
	  else{
	  	vector<ll> v;
	  	v.pb(4);v.pb(7);v.pb(44);
	  	v.pb(47);v.pb(74);v.pb(77);
	  	v.pb(444);v.pb(447);v.pb(477);
	  	v.pb(777);v.pb(774);v.pb(744);
	  	v.pb(747);v.pb(474);
	  	sw = false;
	  	repl(i, 0, 14){
	  		if(uwu%v[i] == 0){
	  			sw = true;
	  			break;
	  		}
	  	}
	  	if(sw){
	  		mamu("YES");
	  	}
	  	else{
	  		mamu("NO");
	  	}
	  }

	  return 0;
	} 