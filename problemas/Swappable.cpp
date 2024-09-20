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

using namespace std;
    
   void init_code(){
       fast_io;
       #ifndef ONLINE_JUDGE
       freopen("in.txt", "r", stdin);
       freopen("out.txt", "w", stdout);
       #endif 
   }
   ll cantidad(ll i, ll a, vector<ll> v){
      int can = 0;
      while(v[i] == a){
         can++;
         i++;
      }
   }
   bool existe(ll a, vector<ll> v){
      sort(all(v));
      ll L = 0;
      ll R = v.size();
      bool uwu = false;
      while(R - L > 1){
         ll mitad = (L + R) / 2;
         if(v[mitad] <= a){
            L = mitad;
         }
         else{
            R = mitad;
         }
      }
      if(v[L] == a){
         uwu = true;
      }
      else{
         uwu = false;
      }
      return uwu;
   }

   int main() {
      init_code();
      readl(n);
      //7,8,1,1,4
      vector<ll> v;
      v.pb(0);
      int cont = 0;
      int total = n*(n-1) / 2; //n tomados de 2
      while(n--){
         readl(a);
         if(existe(a, v)){
            cont++;
         }
         v.pb(a);
      }
      sort(all(v));
      cout<<cont;

      return 0;
   }