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
ll h,w;
string mat[1000];
void solve(){
	cin >> h >> w;
	repl(i,0,1000){
		mat[i] = "@";
	}
	repl(i,0,h){
		cin >> mat[i];
	}
	repl(i,0,h){
		repl(j,0,w){
			string cur = "";
			std::vector<pair<ll,ll>> v;
			repl(k,j,w){
				cur+=mat[i][k];
				v.pb({i+1,k+1});
				if(cur == "snuke"){
					pares(v);
					return;
				}
			}
			
			cur = "";
			v.clear();
			for (int k = j; k >= 0; --k)
			{
				v.pb({i+1,k+1});
				cur +=mat[i][k];
				if(cur == "snuke"){
					pares(v);
					return;
				}
			}
			
			cur = "";
			v.clear();
			repl(k,i,h){
				cur+=mat[k][j];
				v.pb({k+1,j+1});
				if(cur == "snuke"){
					pares(v);
					return;
				}
			}
			
			cur = "";
			v.clear();
			for (int k = i; k >= 0; --k)
			{
				cur+=mat[k][j];
				v.pb({k+1,j+1});
				if(cur == "snuke"){
					pares(v);
					return;
				}
			}
			cur = "";
			v.clear();
			ll x = i;
			ll y = j;
			while(x < h and y < w){
				cur+=mat[x][y];
				v.pb({x+1,y+1});
				if(cur == "snuke"){
					pares(v);
					return;
				}
				x++;
				y++;
			}
			cur = "";
			v.clear();
			x = i;
			y = j;
			while(x >= 0 and y >= 0){
				cur+=mat[x][y];
				v.pb({x+1,y+1});
				if(cur == "snuke"){
					pares(v);
					return;
				}
				x--;
				y--;
			}
			cur = "";
			v.clear();
			x = i;
			y = j;
			while(x >= 0 and y < w){
				cur+=mat[x][y];
				v.pb({x+1,y+1});
				if(cur == "snuke"){
					pares(v);
					return;
				}
				x--;
				y++;
			}
			cur = "";
			v.clear();
			x = i;
			y = j;
			while(x < h and y >= 0){
				cur+=mat[x][y];
				v.pb({x+1,y+1});
				if(cur == "snuke"){
					pares(v);
					return;
				}
				x++;
				y--;
			}			
		}
	}
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   //	cin >> t;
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