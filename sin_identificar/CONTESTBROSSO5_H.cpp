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
      readl(n);
      readl(q);
      ll maxi = LLONG_MIN;
      ll pos = 0;
      deque <ll> dq;
      repl(i,0,n){
      	readl(a);
      	dq.pb(a);
        if(a > maxi){
            maxi = a;
            pos = i;
        }
      }
      if(pos == 0){

      }
      //papu(maxi<<" "<<pos);
      ll aux = pos;
      unordered_map<ll, pair<ll,ll>> menores;
      ll i = 0;
      while(pos--){
        //print(dq);
        //papu("");
        ll a = dq.front();
        dq.pop_front();
        ll b = dq.front();
        dq.pop_front();
        //papu(a<<" "<<b);
        menores[i] = {a,b};
        if(a > b){
            dq.push_front(a);
            dq.push_back(b);
        }
        else{
            dq.push_front(b);
            dq.push_back(a);
        }
        i++;
      }
      //ultima iteracion cuando el mayor esta en 0 no se inserta
      ll a = dq.front();
      dq.pop_front();
      ll b = dq.front();
      dq.pop_front();
      menores[i] = {a,b};
      dq.push_front(b);
      dq.push_front(a);
      /*print(dq);
      papu("NEXT"<<i);*/
      aux = n - 1;
      ll j = 0; 
      unordered_map<ll, pair<ll,ll>> mayores;
      while(aux--){
        a = dq.front();
        dq.pop_front();
        b = dq.front();
        dq.pop_front();

        dq.push_front(a);
        dq.push_back(b);
        //papu(a<<" "<<b<<" "<<j);
        mayores[j] = {a,b};
        j++;
      }
      //papu("jotaaa"<<j);
      /*(dq);
      papu("PRUEBA"<<" "<<j<<" "<<i);
      //papu(menores[5].first<<" "<<menores[5].second);
      repl(k,0,i){
        papu(menores[k].first<<" "<<menores[k].second);
      }
      papu("mayre");
      repl(k,0,j){
        papu(mayores[k].first<<" "<<mayores[k].second);
      }
      papu("out");*/
      ll cont = 0;
      //papu(mayores[3].first<<" jjjjj"<<mayores[3].second);
      //i es el punto de inflexion y j la cantidad -1 porque esta desde 0
      repl(k,0,q){
      	readl(m);
        //papu(m);
        //papu(j);
        //papu(m%j);
        if(m <= i){
           papu(menores[m-1].first<<" "<<menores[m-1].second);
        }
        else{
            papu(mayores[(m-i-1)%j].first<<" "<<mayores[(m-i-1)%j].second);
        }
      }
      return 0;
     } 