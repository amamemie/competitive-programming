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
  #define papucasos(x) long long x; cin >> x; while(x--) 
  #define papu(x) cout<<x<<endl 
  #define papusalto(x) cout<<x<<" "
  #define mamu(x) cout<<x
  #define chi(x) if(x) cout<<"YES"; else cout<<"NO"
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
      vector<pair<ll, ll>> v(n);
      unordered_multiset <ll> home;
      unordered_multiset <ll> guest;
      repl(i, 0, n){
      	readl(a);
      	readl(b);
      	v[i].first = a;
      	v[i].second = b;
      	home.insert(a);
      	guest.insert(b);
      }
      ll total = 0;
      repl(i, 0, n){
      	ll uwu = home.count(v[i].first);
      	ll owo = guest.count(v[i].first);
      	//papu(uwu<<" "<<owo);
      	total += uwu * owo;
      	uwu = home.count(v[i].second);
      	owo = guest.count(v[i].second);
      	//papu(uwu<<" "<<owo);
      	total += uwu * owo;
      	home.erase(v[i].first);
      	guest.erase(v[i].first);
      	home.erase(v[i].second);
      	guest.erase(v[i].second);
      }a
      mamu(total);
      return 0;
     } 