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
   readl(t);
  while(t--) {
      readl(n);readl(d);readl(k);
      vector<ll> v(n, 0);
      while(k--){
      	readl(l); readl(r);
      	repl(i, l-1, r){
      		v[i]= v[i] + 1;
      	}
      }
      /*
      repl(i, 0, n){
      	cout<<v[i]<<" ";
      }
      cout<<endl;
      */

      ll max = 0;
      ll min = inf;
      ll pmax = 0, pmin = 0;
      for (int i = 0; i <=n-d; ++i)
      {
      	ll sumita = 0;
      	ll hi = i;
      	ll uwu = d;
      	while(uwu--){
      		sumita = sumita + v[hi];
      		hi++;
      	}
      	
      	if(sumita > max){
      		max = sumita;
      		pmax = i;
      	}
      	else if(sumita < min){
      		min = sumita;
      		pmin = i;
      	}
      }
      cout<<pmax<<" "<<pmin<<endl;
      
  }
  return 0;
}