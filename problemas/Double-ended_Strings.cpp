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
const int N = 1e5 + 10;
const ll mod = 998244353;
void solve(){
	string uwu, owo; cin >> uwu >> owo;
	ll ans1 = LLONG_MAX;
	if(uwu == owo){
		cout << "0\n";
	}
	else{
		ll ans = LLONG_MAX;
		repl(i,0,uwu.size()){
			string cur = "";
			repl(j,i,uwu.size()){
				cur+=uwu[j];
				repl(k,0,owo.size()){
					string cor = "";
					repl(l,k,owo.size()){
						cor+=owo[l];
						if(cur == cor){
							ll crj = i + (uwu.size()-j-1);
							ll mrd = k + (owo.size()-l-1);
							ll ope = crj+mrd;
							ans = min(ans,ope);
						}
					}
				}
			}
		}
		ll ans1 = LLONG_MAX;
		repl(i,0,owo.size()){
			string cur = "";
			repl(j,i,owo.size()){
				cur+=owo[j];
				repl(k,0,uwu.size()){
					string cor = "";
					repl(l,k,uwu.size()){
						cor+=uwu[l];
						if(cur == cor){
							ll crj = i + (owo.size()-j-1);
							ll mrd = k + (uwu.size()-l-1);
							ll ope = crj+mrd;
							ans1 = min(ans1,ope);
						}
					}
				}
			}
		}
		if(ans == LLONG_MAX)
			cout << uwu.size()+owo.size() <<"\n";
		else
			cout << min(ans,ans1) << "\n";
	}
		
}	

int main() {
   	init_code();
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
*/
  	