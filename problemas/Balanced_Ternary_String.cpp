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
const int N = 500 + 10;
const ll mod = 998244353;

void solve(){
	ll n; cin >> n;
	string uwu; cin >> uwu;
	map<ll,deque<ll>> mp;
	repl(i,0,n){
		mp[uwu[i]].pb(i);
	}
	ll tag = n/3;   
	if(mp['1'].size() == mp['2'].size() and mp['2'].size() == mp['0'].size()){
		cout << uwu << "\n";
	}
	else{
		if(mp['0'].size() < tag){
			ll ope = tag - mp['0'].size();
			while(ope--){
				ll x = -1;
				ll y = -1;
				if(mp['1'].size() > 1) x = mp['1'].front();
				if(mp['2'].size() > 1) y = mp['2'].front();
				if(x == -1){
					uwu[y] = '0';
					mp['2'].pop_front();
				}
				else if(y == -1){
					uwu[x] = '0';
					mp['1'].pop_front();
				}
				else{
					if(x < y){
						if(mp['1'].size()-1 < tag){
							uwu[y] = '0';
							mp['2'].pop_front();
						}
						else{
							uwu[x] = '0';
							mp['1'].pop_front();
						}
					}
					else{
						if(mp['2'].size()-1 < tag){
							uwu[x] = '0';
							mp['1'].pop_front();
						}
						else{
							uwu[y] = '0';
							mp['2'].pop_front();
						}
					}
				}
				
			}
		}
		if(mp['2'].size() < tag){
			ll ope = tag - mp['2'].size();
			while(ope--){
				ll x = -1;
				ll y = -1;
				if(mp['0'].size() > 1) x = mp['0'].back();
				if(mp['1'].size() > 1) y = mp['1'].back();
				if(x == -1){
					uwu[y] = '2';
					mp['1'].pop_back();
				}
				else if(y == -1){
					uwu[x] = '2';
					mp['0'].pop_back();
				}
				else{
					if(x > y){
						if(mp['0'].size()-1 < tag){
							uwu[y] = '2';
							mp['1'].pop_back();
						}
						else{
							uwu[x] = '2';
							mp['0'].pop_back();
						}
					}
					else{
						if(mp['1'].size()-1 < tag){
							uwu[x] = '2';
							mp['0'].pop_back();
						}
						else{
							uwu[y] = '2';
							mp['1'].pop_back();
						}
					}
				}
				
			}
		}
		if(mp['1'].size() < tag){
			ll ope = tag - mp['1'].size();
			// lo mas ataras de 0 y lo mas adetlante de 2
			while(ope--){
				ll x = -1;
				ll y = -1;
				if(mp['0'].size() > 1) x = mp['0'].back();
				if(mp['2'].size() > 1) y = mp['2'].front();
				if(x == -1){
					uwu[y] = '1';
					mp['2'].pop_front();
				}
				else if(y == -1){
					uwu[x] = '1';
					mp['0'].pop_back();
				}
				else{
					if(mp['2'].size()-1 < tag){
						uwu[x] = '1';
						mp['0'].pop_back();
					}
					else{
						uwu[y] = '1';
						mp['2'].pop_front();
					}
				}
				
			}
		}
		
		cout << uwu << "\n";
	}

}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	//cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/