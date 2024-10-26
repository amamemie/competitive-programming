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
		readl(n);
		set <ll> s1;
		set <ll> s2;
		set <ll> s3;
		s1.insert(inf);
		s2.insert(inf);
		s3.insert(inf);
		repl(i, 0, n){
			readl(m); reads(s);
			ll numero = stoi(s, nullptr, 2);
			if(numero == 1){
				s1.insert(m);
			}
			else if(numero == 2){
				s2.insert(m);
			}
			else if(numero == 3){
				s3.insert(m);
			}			
		}
		if(*s3.begin() < *s1.begin() + *s2.begin()){
			if((s1.size() > 1 and s2.size() == 1 and s3.size() == 1) or (s1.size() == 1 and s2.size() > 1 and s3.size() == 1) or (s1.size() == 1 and s2.size() == 1 and s3.size() == 1)){
				cout<<"-1"<<endl;
			}
			else{
				cout<<*s3.begin()<<endl;
			}
		}
		else if(*s3.begin() >= *s1.begin() + *s2.begin()){
			if((s1.size() > 1 and s2.size() == 1 and s3.size() == 1) or (s1.size() == 1 and s2.size() > 1 and s3.size() == 1) or (s1.size() == 1 and s2.size() == 1 and s3.size() == 1)){
				cout<<"-1"<<endl;
			}
			else{
				cout<<*s1.begin() + *s2.begin()<<endl;
			}
			
		}

		
	}
   
  	return 0; 
}