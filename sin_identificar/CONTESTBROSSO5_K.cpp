   #include<bits/stdc++.h>
   #include <cmath>
   #define ll long long 
   #define pb push_back //v.pb();
   #define fr(a,b) for(int i = a; i < b; i++)//for normal
   #define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
   #define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
   #define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
   #define mod 1000000007// nose
   #define inf (1LL<<60) // un numero muy grande
   #define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
   #define aprDouble(x) cout << fixed << setprecision(12+1) << x //redondea con la cantidad de digitos que quieras
   #define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
   #define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
   #define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
   #define readi(x) int x; cin >> x
   #define readl(x) long long x; cin >> x 
   #define reads(x) string x; cin >> x 
   #define readd(x) double x; cin >> x 
   #define papucasos(x) long long x; cin >> x; while(x--)
   #define papu(x) cout<<x<<"\n"
   #define mamu(x) cout<<x
   #define papusalto(x) cout<<x<<" "
   #define readlin(input) string input;getline(cin, input)
   #define vl vector<ll>
   #define vs vector<string>
   #define vc vector<char>
   #define vp vector<pair<ll,ll>>
   #define M_PI 3.14159265358979323846
   #define print(v) for(auto x : v){papusalto(x);}
   #define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
   using namespace std;
   const int N = 1000010ll;
   bool criba[N];
   //CRIBA DE ERATOSTENES
   void fuck(){
   	repl(i,0,N){
   		criba[i] = true;
   	}
   	criba[0] = false;
   	criba[1] = false;
   	for (int i = 2; i*i < N; ++i)
   	{
   		if(criba[i] == true){
   			for (int j = i+i; j < N; j += i)
   			{
   				criba[j] = false;
   			}
   		}
   	}
   }
   ll power(ll k, ll x) {
    ll result = 1;
    ll base = k;
    while (x > 0) {
        if (x & 1) {
            result *= base;
        }
        base *= base;
        x >>= 1;
    }

    return result;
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
      fuck();
      vl v;
      repl(i,0,N){
      	if(criba[i]){
      		v.pb(i);
      	}
      }
        ll n;
        ll ca = 0;
        while(cin>>n){
        	ca++;
        	if(n == 0){
        		break;
        	}
        	ll cont = 0ll;
        	ll uwu = lower_bound(all(v), n) - v.begin();
        	ll aux = uwu;
        	while(uwu--){
        		//papusalto(v[uwu]);
        		ll l = 0ll;
        		ll r = aux;
        		ll ojo = v[uwu];
        		//papu(ojo);
        		while(r > l){
        			ll mitad = (r+l)>>1;
        			if(v[mitad] + ojo <= n and v[mitad] < ojo){
        				l = mitad+1;
        			}
        			else{
        				r = mitad;
        			}
        		}
        		//papu(l);
        		cont+=l;
        	}
        	papu("Case "<<ca<<": "<<cont);
        }	
      return 0;
     } 