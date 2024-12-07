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
	#define papusalto(x) cout<<x<<" "
	using namespace std;

	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
	  readi(n);
	  int suma = 0;
	  bool sw = false;
	  vector<int> v(n);
	  repi(i, 0, n){
	  	readi(a);
	  	v[i] = a;
	  	if(a < 0){
	  		sw = true;
	  	}
	  	suma +=a;
	  }
	  if(sw == false){
	  	papu(suma);
	  }
	  else{
	  	int waza = 0;
	  	int wizi = 0;
	  	repi(i , 0, n){
	  		waza = max(v[i], waza + v[i]);
	  		wizi = max(wizi, waza);
	  	}
	  	papu(wizi);
	  }
	  
	  return 0;
	} 