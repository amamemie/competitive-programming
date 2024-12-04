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
	  papucasos(t){
	  	readl(n);
	  	readl(k);
	  	readl(q);
	  	map <ll,ll> mapa;
	  	mapa[0] = 0;
	  	vector<ll> v(k+1);
	  	v[0] = 0;
	  	repl(i, 0, k){
	  		readl(a);
	  		mapa[a] = 0;
	  		v[i+1] = a;
	  	}
	  	repl(i, 0, k){
	  		readl(b);
	  		mapa[v[i+1]] = b;
	  	}
		/*repl(i, 0, k+1){
			papu(i<<": "<<v[i]);
		} 
		for(const auto&par : mapa){
			papu(par.first<<" "<<par.second);
		}*/	
	  	repl(i, 0, q){
	  		readl(qu);
	  		if(mapa.count(qu)> 0){
	  			cout<<mapa[qu]<<" ";
	  		}
	  		else{
	  			ll a = masBajo(qu, v);
	  			ll b = masAlto(qu, v);
	  			ll ta = mapa[a];
	  			ll tb = mapa[b];
	  			//papu(qu<<" -> "<<a<<" tiempo:"<<ta<<" "<<b<<" tiempo:"<<tb);
	  			if(a == ta and b == tb){
	  				cout<<qu<<" ";
	  			}
	  			else if(a == 0 and b != tb){
	  				int res = qu * (double)tb / b;
	  				cout<<res<<" ";
	  			}

	  			else{
	  				double uno = (double)ta / a;
	  				double dos = (double)tb / b;
	  				double tres = (double)(uno + dos) / 2;
	  				//papu(uno<<" "<<dos<<" "<<tres);
	  				int tiempo = int(qu * tres);
	  				cout<<tiempo<<" ";
	  			}

	  		}

	  	}
	  	papu("");
		
	  }
	  return 0;
	}