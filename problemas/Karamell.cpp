#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1000000007// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vl vector<ll>
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 1e4;
const int oo = 1e9 + 7;
ll dp[100][N];
ll v[N];
ll n;
void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
ll fuck(ll num, ll pos){
	if(num == 0) return 1;
	if(num < 0) return 0;
	if(pos >= n) return 0;
	ll &ans = dp[pos][num];
	if(ans == -1){
		ans = 0;
		ans += fuck(num-v[pos],pos+1);
		ans += fuck(num,pos+1);
	}
	return ans;
}
vl reco;
ll xi;
void recon(ll num, ll pos){
	if(num == 0) return; 
	if(num < 0) return;
	if(pos >= n) return;
	if(fuck(num-v[pos],pos+1) == 1){
		reco.pb(v[pos]);
		recon(num-v[pos],pos+1);
	}	
	if(fuck(num,pos+1) == 1){
		recon(num,pos+1);
	}
}
int main() { 
	init_code();
	cin >> n;
	ll suma = 0ll;
	clr(dp,-1);
	//sort(v,v+n);
	repl(i,0,n){
		cin >> v[i];
		suma+=v[i];
	}
	if(fuck(suma/2,0) == 0){
		papu(-1);
	}
	else{
	recon(suma/2,0);
	
	//print(reco);
	ll acu = 0ll;
	repl(i,0,n){
		acu+=reco[i];
		if(acu == suma/2){
			xi = i+1;
			break;
		}
	}
	ll i=0;
	ll j=xi;
	ll a=0;
	ll b=0;
	ll c=0;
	bool sw=true;
	while(c<n){
		while(a<=b and i<xi){
			papusalto(reco[i]);
			a+=reco[i];
			i++;
			c++;
		}
		while(b<a and j<n){
			papusalto(reco[j]);
			b+=reco[j];
			j++;
			c++;
		}
	}

	
	}
	

	return 0;   
}