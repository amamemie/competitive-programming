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
   ll sumatoria(ll n){
      return n*(n+1)/2;
   }
   int main() {
      init_code();
      readl(n); readl(k);
      ll tiempo = 240 - k;
      if(tiempo < 5 ){
         cout<<0<<endl;
      }
      else{
         ll L = 1; ll R = n+1;
         ll mitad;
         repl(i, 0, n){
            while(R - L > 1){
               mitad = (R+L)/2;
               if(sumatoria(mitad) * 5 <= tiempo){
                  L = mitad;
               }
               else{
                  R = mitad;
               }
            }
            
         }
         cout<<L<<endl;  
      }

      return 0;
   }