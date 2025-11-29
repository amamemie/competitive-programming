#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 	
const int MOD = 1000000000 + 7;
const int N = 2*(1e7);
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

ll v[N];
vl w;
void make(){
	repl(i,0,N) v[i] = 1ll;
	v[0] = v[1] = 0ll;
	repl(i,2,N){
		if (v[i] == 1ll){
			for(ll j = i*i; j < N; j+=i){
				v[j] = 0ll;
			}
		}
	}
	repl(i,0,N) if(v[i] == 1) w.pb(i);
}
void solve(){
	ll n, x; cin >> n >> x;
	ll posi = 0ll;
	vl ans;
	ll aux = n;
	while(n > 2){
		if(n%w[posi] == 0){
			if(w[posi] <= x){
				n = n / w[posi];
				ans.pb(w[posi]);
			}
			else{
				break;
			}
		}
		else{
			posi++;
		}
	}
	ll uwu = 1ll;
	repl(i,0,ans.size()) uwu*=ans[i];
	if(uwu == aux){
		cout << ans.size() << "\n";
	}
	else{
		cout << "what is Obo?\n";
	}
}
 
int main() {
    //init_code();
    make();
   	fast_io;
    int t = 1;
   // cin >> t;

    repl(i,0,t)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo tener frío, entonces, por favor, quítame el deseo de sentir calor.
*/