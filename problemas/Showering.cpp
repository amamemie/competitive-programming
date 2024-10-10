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
readl(t);
  while(t--){
    readl(n);
    readl(s);
    readl(m);
    ll tam=n*2;
    int sw=0;
    vector<ll> v(tam);
    for (int i = 0; i < tam ; ++i)
    {
      readl(x);
      v[i]=x;
    }
 
    if (v[0] >= s)
    {
      sw=1;
    }
 
    for (int i = 0; i < tam; ++i)
    {
      if (i%2!=0 && i!= tam-1)
      {
        if (v[i+1]-v[i] >= s)
        {
          sw=1;
        }
      }
    }
    if (m - v[tam-1] >= s)
    {
      sw = 1;
    }
    if (sw)
      cout << "YES"<< endl;
    else
      cout << "NO"<< endl;  
  }
  return 0;
}

