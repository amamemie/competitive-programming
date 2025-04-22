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
const int N = 1001;
const int oo = 1e9 + 7;

void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
priority_queue<ll> a;
priority_queue<ll, vector<ll>, greater<ll>> b;
void fun1(ll x) {
    if (a.empty() || x <= a.top()) {
        a.push(x);
    } else {
        b.push(x);
    }

    if (a.size() > b.size() + 1) {
        b.push(a.top());
        a.pop();
    } else if (b.size() > a.size()) {
        a.push(b.top());
        b.pop();
    }
}
ll uwu1() {
    return a.top();
}
priority_queue<ll> aa;
priority_queue<ll, vector<ll>, greater<ll>> bb;
void fun2(ll x) {
    if (aa.empty() || x <= aa.top()) {
        aa.push(x);
    } else {
        bb.push(x);
    }
    if (aa.size() > bb.size() + 1) {
        bb.push(aa.top());
        aa.pop();
    } else if (bb.size() > aa.size()) {
        aa.push(bb.top());
        bb.pop();
    }
}
ll uwu2() {
    return aa.top();
}
bool entra(ll mid, vl v, ll k){
	fun1(v[mid]);
	fun2(v[v.size()-1-mid]);
	ll pn = (mid+1ll)<<1ll;
	vl media(v.size()-pn);

	repl(i,0,media.size()){
		media[i] = v[mid+i];
	}
	sort(all(media));
	ll a1 = uwu1();
	ll a2 = uwu2();
	ll a3 = media[media.size()/2];
	vl vec;
	vec.pb(a1);vec.pb(a2);vec.pb(a3);
	sort(all(vec));
	if(vec[1] <= k){
		return true;
	}
	return false;
}
int main() { 
	init_code();
	papucasos(t){
		readl(n);
		readl(k);
		vl v(n);
		repl(i,0,n) cin >> v[i];
		bool sw = false;
		repl(i,0,n){
			if(entra(i,v,k)){
				papu("YES");
				sw = true;
				break;
			}
		}
		if(!sw){
			papu("NO");
		}
	}
	return 0;		    
}