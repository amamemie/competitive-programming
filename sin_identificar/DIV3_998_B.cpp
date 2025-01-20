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
		#define aprDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
		#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
		#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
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
		#define vl vector<ll>
		#define vs vector<string>
		#define vc vector<char>
		#define vp vector<pair<ll,ll>>
		#define pqa priority_queue<ll, vector<ll>, greater<ll>>	
		#define pqd priority_queue<ll>
		using namespace std;
		
		ll contarbitsoptimo(ll n){
		  ll r=0;
		  while(n>0){
		    n = n & (n-1);
		    r++; 
		  }
		  return r;
		}
	     void init_code(){
	         fast_io;
	         #ifndef ONLINE_JUDGE
	         freopen("in.txt", "r", stdin);
	         freopen("out.txt", "w", stdout);
	         #endif
	     }
		int main() {
		  init_code();
		  
		  papucasos(t){
		  	readl(n);
		  	readl(m);
		  	vector<pqa> v(n);
		  	repl(i, 0, n){
		  		repl(j, 0, m){
		  		readl(a);
		  		v[i].push(a);
		  		}
		  	}
		  	vl res;
		  				  	bool sw = true;
		  	repl(j, 0, m){
		  		vp vec(n);
			  	repl(i, 0, n){
			  		vec[i].first = v[i].top();
			  		vec[i].second = i;
			  		v[i].pop();
			  	}

			  	ll last = -1;
			  	sort(all(vec));
			  	repl(i, 0, n){
			  		//papu(vec[i].first<<" "<<vec[i].second);
			  		res.pb(vec[i].second);
			  	}
				repl(i, 0, res.size()-1){
				 		if(res[i] == res[i+1]){
				  			sw = false;
				  			break;
				  		}
				}
				if(!sw){
					break;
				}
		  	}
		  	if(sw){
			  	repl(i, 0, n){
					papusalto(res[i]+1);
				}
				papu("");
		  	}
		  	else{
		  		papu(-1);
		  	}	

		  }
		  return 0;
		}