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
#define alejandro(x) long long x; cin >> x; while(x--) 
#define papu(x) cout<<x<<endl 
using namespace std; 
 
int main() { 
   #ifndef ONLINE_JUDGE 
   freopen("in.txt", "r", stdin); 
   freopen("out.txt", "w", stdout); 
   #endif 
   alejandro(t){ 
   		readl(a);
		readl(b);
		vector<ll> v(a);
		ll uwutotal = 0;
		repl(i, 0, a){
			readl(waza);
			v[i] = waza;
			uwutotal = uwutotal + v[i];
		} 
		while(b--){
			readl(l);
			readl(r);
			readl(k);
			vector<ll> aux(a);
			aux = v;
			ll total = uwutotal;
			repl(i, l-1, r){
				if((aux[i] %2 == 0 and k %2 == 0) or (aux[i]%2 != 0 and k%2 != 0)){
					i++;	
				}
				else{
					total = total - aux[i];
					total = total + k;
				}
			}
			//cout<<total<<endl;
			if(total % 2 != 0){
				cout<<"YES"<<endl;
			}
			else{
				cout<<"NO"<<endl;
			}

		}
    } 
    return 0; 
}