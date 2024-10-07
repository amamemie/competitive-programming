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
      readl(n);
      vector<ll> v(n);
      repl(i, 0, n){
         readl(a);
         v[i] = a;
      }
      readl(q);
      repl(i, 0, q){
         readl(L);readl(R);readl(X);
         vector<ll> subvec(v.begin() + L-1, v.begin() + R);
         sort(all(subvec));
         auto lower = lower_bound(subvec.begin(), subvec.end(), X);
         auto upper = upper_bound(subvec.begin(), subvec.end(), X);
         
         cout<<(upper-subvec.begin())-(lower-subvec.begin())<<endl;
         //cout<<(upper-subvec.begin())<<" "<<(lower-subvec.begin())<<endl;
      }

      return 0;
}

