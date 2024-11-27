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

bool isSort(vector<ll> v){
	bool sw = true;
	repl(i, 0, v.size()){
		if(v[i] > v[i+1]){
			sw = false;
		}
	}
	return sw;
}
ll contValle(vector<ll> v, ll chiki){
	ll cont = 0;
	bool sw = false;
	repl(i, 0, v.size()){
		if(v[i] == chiki){
			if(sw ==  false){
				cont++;
			}
			sw = true;
		}
		else{
			sw = false;
		}
	}
	return cont;
}
ll picos(vector<ll> v, ll mayor){
	ll cont = 0;
	bool sw = false;
	repl(i, 0, v.size()){
		if(v[i] == mayor){
			if(sw ==  false){
				cont++;
			}
			sw = true;
		}
		else{
			sw = false;
		}
	}
	return cont;
}

int main() {
  #ifndef ONLINE_JUDGE
  freopen("in.txt", "r", stdin);
  freopen("out.txt", "w", stdout);
  #endif
  papucasos(t){
  	readl(n);
  	ll b = 0, c = 1;
  	vector<ll> v(n);
  	bool sw = true;
  	repl(i, 0, n){
  		readl(a);
  		v[i] = a;
  	}
  	repl(i, 0, n-1){
  		if(v[i] < v[i+1]){
  			b = 1;
  		}
  		if(b & v[i + 1] < v[i]){
  			c = 0;
  		}
  	}
  	if(c){
  		papu("YES");
  	}
  	else{
  		papu("NO");
  	}
  	
  }

  return 0;
}
