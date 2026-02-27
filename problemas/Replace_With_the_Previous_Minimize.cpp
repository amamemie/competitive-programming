#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}
const int N = 2e5 + 10;
const ll mod = 998244353;

void solve(){
	ll n, k; cin >> n >> k;
	string uwu; cin >> uwu;
	// mientras a[i] <= k
	ll ulti = -1ll;
	while(k > 0){
		//cout << k << "!\n";
		ulti = -1;
		ll posi = 0ll;
		bool sw = false;
		repl(i,0,n){
			ll last = uwu[i] - 'a';
			if(last != 0) sw = true;
			if(last <= k){
				if(last != 0){
					ulti = max(ulti,last);	
				}
			}
			else{
				posi = i;
				break;
			}
			
		}
		if(ulti == -1){
			if(sw){
				//aun existen
				char x = 'a';
				repl(i,0,posi+1){
					ll last = uwu[i] - 'a';
					if(last != 0){
						x = max(x,uwu[i]);
					}
				}
				char y = (x-k);
				ll val = uwu[posi] - 'a';
				repl(i,0,n){
					ll last = uwu[i] - 'a';
					if(last != 0 and last <= val and last >= y-'a'){
						uwu[i] = y;
					}
				}
				k = 0ll;
			}
			else{
				break;
			}
		}
		else{
			k-=ulti;
			repl(i,0,n){
				ll last = uwu[i] - 'a';
				if(last <= ulti){
					uwu[i] = 'a';
				}
			}
		}		
		
	}
	cout << uwu << "\n";

}	

int main() {
   	init_code();
   	//make();
   	fast_io;
  	int t = 1;
   	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/  