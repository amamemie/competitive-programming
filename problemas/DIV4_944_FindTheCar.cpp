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
  #define papusalto(x) cout<<x<<" "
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
      readl(n);readl(k);readl(q);
      map<ll, ll> map;
      map[0] = 0;
      vector<ll> v(k+1);
      v[0] = 0;
      repl(i, 0, k){
      	readl(a);
      	map[a] = 0;
      	v[i+1] = a;
      }
      repl(i, 0, k){
      	readl(b);
      	map[v[i+1]] = b;
      }/*
	  for(const auto&par : map){
		papu(par.first<<" "<<par.second);
	  }*/
	  repl(i, 0, q){
		readl(qu);
		if(map.count(qu) > 0){
			papusalto(map[qu]);
		}
		else{
			ll bajo = masBajo(qu, v);
			ll alto = masAlto(qu, v);
			ll tb = map[bajo];
			ll ta = map[alto];
			ll numerador = qu - bajo;
			ll denominador = alto - bajo;
			ll tiempo = tb + numerador * (ta - tb) / denominador;

			//double velocidad = (double)(alto - bajo)/(ta - tb);
			//ll res = (tb)+((qu - bajo)/(velocidad));
			papusalto(tiempo);
		}
	  }
	  papu("");
    }

    return 0;
  }
