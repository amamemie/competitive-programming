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
ll bit[2*N];
ll n;
void add(ll k, ll x){
    while(k <= 2*n){
        bit[k]+=x;
        k += k & -k;
    }
}
ll sum(ll k){
    ll suma = 0ll;
    while(k >= 1){
        suma+=bit[k];
        k-=k & -k;
    }
    return suma;
}
void solve(){
	cin >> n;
    std::vector<pair<ll,ll>> v(n);
    std::vector<ll> w;
    clr(bit,0);
	repl(i,1,n+1){
		ll l,r; cin >> l >> r;
        v[i-1] = {r,l};
        w.pb(l);
        w.pb(r);
	}
    map<ll,ll> mp;
    sort(w.begin(),w.end());
    sort(v.begin(),v.end());
    repl(i,0,2*n){
        mp[w[i]] = i+1;
    }
    repl(i,0,n){
        v[i].f = mp[v[i].f];
        v[i].s = mp[v[i].s];
    }
    ll ans = 0ll;

    repl(i,0,n){
        //cout << v[i].f << " " << v[i].s << "\n";
        ll uwu = sum(v[i].s);
        ans+=i-uwu;
        add(v[i].s,1);
    }

    cout << ans << "\n";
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