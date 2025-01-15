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
    #define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	#define mamu(x) cout<<x
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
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
	  //key value
	  map<ll, ll> map;
	  stack <ll> uno;
	  stack <ll> dos;
	  stack <ll> tres;
	  repl(i, 0, n){
	  	readl(a);
	  	if(a == 1){uno.push(i+1);}
	  	if(a == 2){dos.push(i+1);}
	  	if(a == 3){tres.push(i+1);}
	  	map[a]++;
	  }
	  ll res = min(map[1], min(map[2], map[3]));
	  papu(res);
	  while(res--){
	  	vector<ll> v(3);
	  	v[0] = uno.top(); uno.pop();
	  	v[1] = dos.top(); dos.pop();
	  	v[2] = tres.top(); tres.pop();
	  	repl(i, 0, 3){
	  		papusalto(v[i]);
	  	}
	  	if(res != 0){
			papu("");
	  	}
	  }
	  return 0;
	}