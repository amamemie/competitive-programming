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
  readl(t);

  while(t--){
  	readl(a);
  	std::vector<ll> v(a);
  	ll c=0;
  	ll cu=0;
  	ll r;
  	bool sw=1;
  	fr(0,a){
  		readl(r);
  		if(r==0){
  			c--;
  			cu=0;
  			sw=0;
  		}
  		else if(r==1){
  			c++;
  			cu++;
  		}
  		if(cu==3){
  			c++;
  			cu=1;
  		}
  	}
  	if(!sw)
  		cout<<c<<endl;
  	else
  		if(a%3 == 0){
  			cout<<((a/3))*4<<endl;
  		}
  		else{   
  			cout<<((a/3)+1)*4<<endl;
  		}
  		
  }
   
  return 0; 
}