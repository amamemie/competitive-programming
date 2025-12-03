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
const int N = 1e4;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}

void solve(){
	ll n; cin >> n;
	vl v(n);
	repl(i,0,n) cin >> v[i];
	set<ll> st = {all(v)};
	vl pref(n,0);
	vl suf(n,0);
	vl w(n,0);
	//L = 1, R = 2
	if(n == 1){
		if(v[0] == 1){
			cout << "2\n";
		}
		else{
			cout << "0\n";
		}
	}
	else if(st.size() == 1){
		bool sw = true;
		repl(i,0,n) if(i&1) w[i] = 1;
		ll ans = 0ll;
		ll acu = 0ll;
		repl(i,0,n){
			acu += (w[i] == 1);
			pref[i] = acu;
		}
		acu = 0ll;
		repl(i,0,n){
			ll j = n-i-1;
			acu += (w[j] == 1);
			suf[j] = acu;
		}
		repl(i,0,n){
			ll L = pref[i] - (w[i] == 1);
			ll R = n-i-(suf[i] - (w[i] == 1))-1;
			ll x = L+R+1;
			if(x != v[i]){
				sw = false;
				break;				
			}
		}
		if(sw)ans++;
		vl w(n,0);
		vl pref(n,0);
		vl suf(n,0);
		acu = 0ll;
		repl(i,0,n) if(!(i&1))w[i] = 1;
		repl(i,0,n){
			acu += (w[i] == 1);
			pref[i] = acu;
		}
		acu = 0ll;
		repl(i,0,n){
			ll j = n-i-1;
			acu += (w[j] == 1);
			suf[j] = acu;
		}
		//print(w);
		repl(i,0,n){
			ll L = pref[i] - (w[i] == 1);
			ll R = n-i-(suf[i] - (w[i] == 1))-1;
			ll x = L+R+1;
			if(x != v[i]){
				cout << ans << "\n";
				return;
			}
		}
		ans++;
		cout << ans << "\n";
	}
	else{
		ll posi = 0ll;
		repl(i,0,n-1){
			ll uwu = v[i+1] - v[i];
			ll owo = abs(uwu);
			if(owo >= 2){
				cout << "0\n";
				return;
			}
			if(uwu == 1){
				w[i+1] = 1;
				w[i] = 1;
				posi = i+1;
				break;
			}
			if(uwu == -1){
				w[i+1] = 2;
				w[i] = 2;
				posi = i+1;
				break;
			}
		}
		repl(i,posi,n-1){
			if(v[i] < v[i+1]){
				w[i+1] = 1;
			}
			else if(v[i] > v[i+1]){
				w[i+1] = 2;
			}
			else{
				if(w[i] == 1){
					w[i+1] = 2;
				}
				else{
					w[i+1] = 1;
				}
			}
		}
		repl(i,0,posi){
			ll j = posi-i;
			if(v[j-1] > v[j]){
				w[j-1] = 2;
			}
			else if(v[j-1] < v[j]){
				w[j-1] = 1;
			}
			else{
				if(w[j] == 1){
					w[j-1] = 2;
				}
				else{
					w[j-1] = 1;
				}
			}
		}
		ll acu = 0ll;
		repl(i,0,n){
			acu += (w[i] == 1);
			pref[i] = acu;
		}
		acu = 0ll;
		repl(i,0,n){
			ll j = n-i-1;
			acu += (w[j] == 1);
			suf[j] = acu;
		}
		repl(i,0,n){
			ll L = pref[i] - (w[i] == 1);
			ll R = n-i-(suf[i] - (w[i] == 1))-1;
			ll x = L+R+1;
			if(x != v[i]){
				cout << "0\n";
				return;
			}
		}
		cout << "1\n";

	}

}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    cin >> t;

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