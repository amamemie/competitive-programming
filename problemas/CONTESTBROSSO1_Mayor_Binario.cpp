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
	ll power(ll base,ll expo){
	    if(!expo) return 1;
	    ll temp = power(base, expo / 2);
	    temp *= temp;
	    if(expo & 1) temp *= base;
	    return temp;
	}
	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
	  ll max = -1;
	  string res = "";
	  readl(n);
	  repl(i, 0, n){
	  	reads(uwu);
	  	ll suma = 0;
	  	reverse(all(uwu));
	 	repl(i, 0, uwu.size()){
	  		if(uwu[i] == '1'){
	  			suma = suma + power(2, i);
	  		}
	  	}
	  	if(suma > max){
	  		max = suma;
	  		res = uwu;
	  	}
	  }
	  reverse(all(res));
	  ll num = stoll(res);
	  cout<<num;
	  return 0;
	} 