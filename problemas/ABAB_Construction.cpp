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
	ll n; cin >> n;
	string uwu; cin >> uwu;
	deque<char> q;
	repl(i,0,n){
		if(i&1) q.pb('b');
		else q.pb('a');
	}
	ll b = n/2;
	ll a = n - b;
	ll x = 0ll;
	ll y = 0ll;
	repl(i,0,n){
		x+=uwu[i] == 'a';
		y+=uwu[i] == 'b';
	}
	ll r = n - (x+y);
	if(x > a or y > b){
		cout << "NO\n";
	}
	else{
		ll as = a - x;
		ll bs = b - y;
		//cout << as << " " << bs << "\n";
		repl(i,0,n){
			if(uwu[i] == '?'){
				if(i+1 == n){
					q.pop_front();
				}
				else{
					if(uwu[i+1] == 'a'){
						if(q.front() == 'b')q.pop_front();
						else q.pop_back();
					}
					else if(uwu[i+1] == 'b'){
						if(q.front() == 'a')q.pop_front();
						else q.pop_back();
					}
					else{
						q.pop_front();
					}
				}
			}
			else if(uwu[i] == 'a'){
				if(q.front() == 'a')q.pop_front();
				else if(q.back() == 'a')q.pop_back();
				else{
					cout << "NO\n";
					return;
				}
			}
			else{
				if(q.front() == 'b')q.pop_front();
				else if(q.back() == 'b')q.pop_back();
				else{
					cout << "NO\n";
					return;
				}
			}	
		}
		cout << "YES\n";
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
Dios tuvo misericordia de un pecador como yo.
*/ 