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
#define juan(x) long long x; cin >> x; while(x--)
using namespace std;
bool impar(ll a, ll b){
  ll uwu=a-b;
  if(uwu<0)
    return false;
  if(uwu%2!=0)
    return false;
  cout<<"YES\n";
  fr(0,b-1){
    cout<<1<<" ";
  }
  cout<<1+uwu<<endl;
  return true;
}
bool par(ll a, ll b){
  ll uwu=a-2*b;
  if(uwu<0)
    return false;
  if(uwu%2!=0)
    return false;
  cout<<"YES\n";
  fr(0,b-1){
    cout<<2<<" ";
  }
  cout<<2+uwu<<endl;
  return true;
}
int main() {
  #ifndef ONLINE_JUDGE
  freopen("in.txt", "r", stdin);
  freopen("out.txt", "w", stdout);
  #endif
  juan(t){
    readl(a);
    readl(b);
    if(par(a,b)||impar(a,b)){
      continue;
    }else{
      cout<<"NO\n";
    }
  }
  return 0;
}