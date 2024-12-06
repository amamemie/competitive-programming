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

  int main() {
    #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif
    papucasos(t){
    	readl(n);
    	vector<ll> v(n);
    	vector<ll> acumuladas(n);
    	unordered_multiset <ll> secsito;
    	ll suma = 0;
    	repl(i, 0, n){
    		readl(a);
    		v[i] = a;
    		suma += a;
    		acumuladas[i] = suma; 
    	} 
    	if(n == 1){
    		if(v[0] == 0){
    			papu(1);
    		}
    		else{
    			papu(0);
    		}
    	}
    	else{
	    	ll cont = 0;	
	    	repl(i, 0, n){
	    		secsito.insert(v[i]);
	    		ll uwu = acumuladas[i];
	    		repl(j, 0, i+1){
	    			if(i == 1){
	    				if(v[i] == v[0]){
	    					cont++;
	    				}

	    			}
	    			else{
		    			ll resta = uwu - v[j];
		    			//papu(uwu<<" "<<v[j] << "= "<<resta);
		    			if(secsito.count(resta)){	
		    				//papu(resta);
		    				cont++;
		    				break;
		    			}
	    			}

	    			//papu("----------");
	    		}
	    	}
	    	papu(cont);
    	}
    }

    return 0;
  }
