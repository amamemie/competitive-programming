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
   #define papu(x) cout<<x<<"\n"
   #define mamu(x) cout<<x
   #define papusalto(x) cout<<x<<" "
   #define readlin(input) string input;getline(cin, input)
   #define vl vector<ll>
   #define vs vector<string>
   #define vc vector<char>
   #define vp vector<pair<ll,ll>>
   #define print(v) for(auto x : v){papusalto(x);}
   #define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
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
      multiset <string> st;
      vs v(10000+1);
      papucasos(T){
          st.clear();
          readl(n);
          v.clear();
          repl(i, 0, n){
            reads(uwu);
            v[i] = uwu;
            repl(i, 0, uwu.size()){
               // papu(uwu.substr(0, i+1));
                st.insert(uwu.substr(0, i+1));
            }
          }
          bool sw = true;
          repl(i, 0, n){
            if(st.count(v[i])!= 1){
                sw = false;
                break;
            }
          }
          if(sw){
            papu("YES");
          }
          else{
            papu("NO");
          }
      }
      return 0;
     } 