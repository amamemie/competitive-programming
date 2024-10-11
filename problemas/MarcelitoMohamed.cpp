#include <bits/stdc++.h>
using namespace std;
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

   void init_code(){
       fast_io;
       #ifndef ONLINE_JUDGE
       freopen("in.txt", "r", stdin);
       freopen("out.txt", "w", stdout);
       #endif 
   }
 
int main() {
  init_code();
  readl(t);
  while(t--){
    reads(v);
    string ans = "";
    string conc="";
    if (v.size()==0)
    {
      conc =conc+v;
      conc =conc+v;
      ans=ans+conc;
    }
    else{
      for (int i = 0; i < v.size(); ++i)
      {
        conc="";
        if (i == 0)
        {
          if (v[i]!=v[i+1])
          {
            conc =conc +v[i];
            conc =conc+v[i];
            ans=ans+conc;
          }
          else{
            ans+=v[i];
          }
        }
        else if(i == v.size()-1){
          if (v[i]!=v[i-1])
          {
            conc =conc +v[i];
            conc =conc+v[i];
            ans=ans+conc;
          }
          else{
            ans+=v[i];
          }

        }
        else{
          if (v[i]!=v[i-1] && v[i]!=v[i+1])
          {
            conc =conc +v[i];
            conc =conc+v[i];
            ans=ans+conc;
          }
          else{
            ans+=v[i];
          }
        }
      }
      cout << ans << endl;
    }

  }
  
  return 0;
}