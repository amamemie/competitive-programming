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
     ll valor (char x){
      ll t = 10;
	  ll j = 11;
	  ll q = 12;
	  ll k = 13;
	  ll a = 14;
	  if(x == 'T'){
	  	return t;
	  }
	  if(x == 'J'){
	  	return j;
	  }
	  if(x == 'Q'){
	  	return q;
	  }
	  if(x == 'K'){
	  	return k;
	  }
	  if(x == 'A'){
	  	return a;
	  }
	  else{
	  	return (x-48);
	  }
     }
	int main() {
	  init_code();
	  char x;
	  cin >>x;
	  reads(a);
	  reads(b);
	  if(a[1] == x and b[1] != x){
	  	mamu("YES");
	  }
	  else if(a[1] != x and b[1] == x){
	  	mamu("NO");
	  }
	  else if(a[1] == b[1]){
	  	ll val1 = valor(a[0]);
	  	ll val2 = valor(b[0]);
	  	if(val1 > val2){
	  		mamu("YES");
	  	}
	  	else{	
	  		mamu("NO");
	  	}
	  }
	  else{
	  	mamu("NO");
	  }

	  return 0;
	} 