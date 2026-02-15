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
	cin >> n >> k;
	std::vector<ll> v(n);
	repl(i,0,n) cin >> v[i];
	std::vector<ll> w = v;
	sort(v.begin(),v.end());
	ll sum = 0ll;
	multiset<ll> st;
	repl(i,0,k){
		ll j = n-i-1;
		//cout << v[j] << "\n";
		sum+=v[j];
		st.insert(v[j]);
	}
	cout << sum << "\n";
	ll cont = 0ll;
	//print(w);
	repl(i,0,n){
		if(st.count(w[i]) and k > 1){
			//cout << w[i] << " " << i<< "\n";
			cout << cont+1 << " ";
			cont = 0ll;
			k--;
			st.erase(st.find(w[i]));
		}
		else{
			cont++;
		}
	}
	cout << cont << "\n";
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