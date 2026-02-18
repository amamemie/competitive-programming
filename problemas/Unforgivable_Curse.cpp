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
const ll mod = 1e9 + 7;
ll Numsets;
ll Parent[N], Sizes[N];

void initSet(ll n){
	repl(i,0,n){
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
        if (Sizes[x] > Sizes[y]) {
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
void solve(){
	ll n,k; cin >> n >> k;
	initSet(n);
	string uwu,owo; cin >> uwu >> owo;
	repl(i,0,n){
		ll x = i+k;
		ll y = i+k+1;
		if(x < n){
			unionSet(i,x);
		}
		if(y < n){
			unionSet(i,y);
		}
	}
	string crj = uwu;
	string mrd = owo;
	sort(crj.begin(),crj.end());
	sort(mrd.begin(),mrd.end());
	if(crj != mrd){
		cout << "NO\n";
	}
	else{
		map<ll,multiset<char>> mp;
		std::vector<ll> w(n);
		repl(i,0,n){
			ll x = findSet(i);
			w[i] = x;
		}
		repl(i,0,n){
			mp[w[i]].insert(uwu[i]);
		}
		//print(w);
		repl(i,0,n){
			if(uwu[i] != owo[i]){
				if(mp[w[i]].count(owo[i]) == 0){
					cout << "NO\n";
					return;
				}
				else{
					mp[w[i]].erase(mp[w[i]].find(owo[i]));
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