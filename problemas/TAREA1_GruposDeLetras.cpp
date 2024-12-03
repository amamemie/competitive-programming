	#include<bits/stdc++.h>
	#define ll long long 
	#define pb push_back //v.pb();
	#define fr(a,b) for(int i = a; i < b; i++)//for normal
	#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
	#define rep(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
	#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
	#define mod 1000000007// nose
	#define inf (1LL<<60) // un numero muy grande
	#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
	#define prDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
	#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
	#define goog(tno) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	using namespace std;
	ll masBajo(ll qu, vector<ll>& v){
		auto it = lower_bound(all(v), qu);
		it--;
		ll y = *it;
		return y;
	}
	ll masAlto(ll qu, vector<ll>& v){
		auto it = upper_bound(all(v), qu);
		ll y = *it;
		return y;
	}
	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
	  reads(uwu);
	 // papu(uwu.size());
	  stack <char> q;
	  q.push('-');
	  bool sw = true;
	  if(uwu.size() %2 == 0){
		  for(char x : uwu){
		  	if(isupper(x)){
		  		q.push(x);
		  	}
		  	else if(toupper(x) == q.top()){
		  		q.pop();
		  	}
		  	else if(q.top() == '-' and islower(x)){
		  		sw = false;
		  		break;
		  	}
		  }
		  if(q.top() == '-'){
		  	if(sw){
				cout << "SI" << endl;
		  	}
		  	else{
		  		cout << "NO" << endl;
		  	}
		  	
		  }
		  else{
		  	cout << "NO" << endl;
		  }

	  }
	  else{
	  	cout << "NO" << endl;
	  }

	  return 0;
	}