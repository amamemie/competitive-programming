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
    
   int main() {
      init_code();
      readi(n);
      int on = n;
      vector<int> bini(32,0);
      while(n--){
      readi(a);
      int i = 0;
         while(a > 0){
            bini[i] += (a%2);
            a /= 2;
            i++;  
         }
         rep(i, 0, 32){
            cout<<bini[i]<<" ";
         }  
        cout<<endl;
     }
     //reverse(all(bini));
     rep(i, 0, 32){
      cout<<bini[i]<<" ";
     }
     cout<<endl;
     /*
     int total = 0;
     rep(i, 0, 32){
      if(bini[i] > 0){
         bini[i] = bini[i] - 1;

      }
      total = (total*10) + bini[i];
      cout<<total<< " ";
     }*/

      return 0;
   }