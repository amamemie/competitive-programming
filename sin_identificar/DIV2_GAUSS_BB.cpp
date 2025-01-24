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
   using namespace std;
   ll power(ll k, ll x) {
    ll result = 1;
    ll base = k;

    while (x > 0) {
        // Si el bit menos significativo está encendido, multiplicar por la base actual
        if (x & 1) {
            result *= base;
        }
        // Elevar la base al cuadrado
        base *= base;

        // Desplazar x a la derecha (dividir entre 2)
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
      bool uwu = false;
      bool owo = false;
      bool ewe = false;
      vl as;
      vl b;
      vl c;
      repl(i, 0, n){
      	readl(a);
      	if(a == 0){
            if(uwu == false){
                c.pb(a);
                uwu = true;
            }
      	}
      	else if(a < 0){
      		if(owo == false){
      			owo = true;
                b.pb(a);
      		}
      		else if(owo){
      			c.pb(a);
      		}
      	}
      	else if(a > 0){
      		if(ewe == false){
      			ewe = true;
                as.pb(a);
      		}
      		else if(ewe){
      			c.pb(a);
      		}
      	}
      }//nega
      papusalto(b.size());
      for (ll x : b)
      {
        papusalto(x);
      }
      papu("");
      //posi
      if(as.size() == 0){
        sort(all(c));
        as.pb(c.front());
        c.erase(c.begin());    
        as.pb(c.front());
        c.erase(c.begin());  
      }
      papusalto(as.size());
      for (ll x : as)
      {
        papusalto(x);
      }
      papu("");
      //cero
      papusalto(c.size());
      for (ll x : c)
      {
      	papusalto(x);
      }
      papu("");
      return 0;
     } 