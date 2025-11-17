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
    freopen("out.txt", "w", stdout);
    #endif 
}
string to_bit(ll maxi){
	string uwu(64,'0');
	ll c = 0ll;
	while(maxi){
		if(maxi&1) uwu[c] = '1';	
		else uwu[c] = '0';
		maxi= maxi>>1ll;
		c++;
	}
	return uwu;
}
void solve(){
	ll n; cin >> n;
	vl v(n);
	ll maxi = -1ll;
	repl(i,0,n) cin >> v[i], maxi = max(maxi,v[i]);
	vl check(n,0);
	sort(all(v));
	reverse(all(v));
	check[0] = 1;
	vl ans;
	ans.pb(maxi);
	//print(v);
	string uwu = to_bit(maxi);
	//print(uwu);
	repl(i,0,uwu.size()){
		ll posi = -1ll;
		ll cur = 0ll;
		ll val = -1ll;
		repl(j,0,n){
			if(check[j] == 0){
				string owo = to_bit(v[j]);
				ll ac = 0ll;
				repl(k,0,uwu.size()){
					if(uwu[k] == '0' and owo[k] == '1'){
						ac += (1ll<<k);
					}
				}
				if(ac > cur){
					//cout << v[j]<<" "<< ac <<" " << val << " " <<"!!!\n";
					cur = ac;
					posi = j;
					val = v[j];
				}

			}
		}
		if(posi != -1){
			ans.pb(v[posi]);
			check[posi] = 1;
		}
		else{
			break;
		}
		maxi = (maxi|v[posi]);
		uwu = to_bit(maxi);
	}
	repl(i,0,n) if(check[i] == 0) ans.pb(v[i]);
	print(ans);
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
*/