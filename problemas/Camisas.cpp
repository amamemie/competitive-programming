#include<bits/stdc++.h>
#define ll long long 
#define pb push_back 
#define repi(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++) 
#define mod 1000000007
#define inf (1LL<<60) 
#define all(x) (x).begin(), (x).end() 
#define rall(x) (x).rbegin(), (x).rend() 
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" 
#define triplet pair<ll,pair<ll,ll>> 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define RAYA cout<<"----------------------\n"
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<ll, ll> ii;
typedef vector<ll> vl;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 1e4+1;
const int oo = 1e9 + 7;

void init_code(){
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
ll n;
ll m;
//UNION FIND
ll Numsets;
ll Parent[N], Sizes[N];

void initSet(ll n){
	repl(i,0,n+1){
		Parent[i] = i;
		Sizes[i] = 1ll;
	}
	Numsets = n;
}

ll findSet(ll i){
	return Parent[i] == i ? i : Parent[i] = findSet(Parent[i]);
}

bool isSameSet(ll i, ll j){
	return findSet(i) == findSet(j);
}

void unionSet(ll i, ll j) {
    if (!isSameSet(i, j)) {
        Numsets--;
        ll x = findSet(i), y = findSet(j);
        if (Sizes[x] >= Sizes[y]) {
            Parent[y] = x;
            Sizes[x] += Sizes[y];
        } else {
            Parent[x] = y;
            Sizes[y] += Sizes[x];
        }
    }
}

ll numDisjoinSets() {
    return Numsets;
}

ll sizeOfSet(ll i) {
    return Sizes[findSet(i)];
}
void solve() {
	readl(n);
	vl v(n);
	initSet(11);
	repl(i,0,n){
		cin>>v[i];
	}
	repl(i,0,n){
		string aux=to_string(v[i]);
		repl(j,0,sz(aux)){
			int num=aux[j];
			unionSet(num,v[i]);
		}
	}
	ll ans=0;
	repl(i,1,11){
		ll x=sizeOfSet(i);
		ll ope=x*(x-1)/2;
		papu(ope);
		ans+=ope;
	}
	papu(ans);
}
int main() {
	fast_io;
	init_code();
	//papucasos(t)
    {
        solve();
    }

    return 0;
}
