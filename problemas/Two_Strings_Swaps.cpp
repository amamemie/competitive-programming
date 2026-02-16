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
ll n,k;
void solve(){
	cin >> n;
	string uwu, owo; cin >> uwu >> owo;
	ll ans = 0ll;
	repl(i,0,(n/2)+(n&1)){
		string a = "";
		string b = "";
		ll j = n-i-1;
		if(n&1 and i == n/2){
			a.pb(uwu[i]);
			b.pb(owo[i]);
			//cout << "hoa";
		}
		else{
			a.pb(uwu[i]);
			a.pb(uwu[j]);
			b.pb(owo[i]);
			b.pb(owo[j]);
		}
		
		sort(a.begin(),a.end());
		sort(b.begin(),b.end());
		//cout << a << " " << b << "\n";
		if(a != b){
			string c = "";
			string d = "";
			if(n&1 and i == n/2){
				c.pb(a[0]);
				d.pb(b[0]);
			}
			else{
				c.pb(a[0]);
				c.pb(b[0]);
				d.pb(a[1]);
				d.pb(b[1]);
			}			
			sort(c.begin(),c.end());
			sort(d.begin(),d.end());
			//cout << c << " " << d << "!\n";
			if(c != d){
				if(i == n/2 and n&1){
					//cout << c << " " << d << "<<<===\n";
					ans++;
					continue;
				}
				// cout << a << " " << b << "!!!\n";
				// cout << i << "\n";
				if(a[0] == b[0] or a[0] == b[1]){
					ans++;
				}
				else if(a[1] == b[0] or a[1] == b[1]){
					ans++;
				}
				else if(b[0] == a[0] or b[0] == a[1]){
					ans++;
				}
				else if(b[1] == a[0] or b[1] == a[1]){
					ans++;
				}
				else{
					//cout << a << " " << b << "<<<=\n";
					ans+=2;
				}
			}
		}
	}
	cout << ans << "\n";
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