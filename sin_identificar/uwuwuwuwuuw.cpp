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

int main() {
  #ifndef ONLINE_JUDGE
   freopen("in.txt", "r", stdin);
   freopen("out.txt", "w", stdout);
   #endif
  int t;
  cin >> t;
  while(t--) {
    readi(n);
    vector<int> a(n);
    map<int, int> m1;
    m1[0]=1;
    int s=0,r=0;
    rep(i,0,n){
      readi(a[i]);
      if(i%2!=0){
        a[i]=(0-a[i]);
      }
      s+=a[i];
      m1[s]++;
      if(m1[s]>=2)
        r=1;
    }
    if(r==1)
      cout<<"YES\n";
    else
      cout<<"NO\n";
  }  
  return 0;
}