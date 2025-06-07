#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back
#define repl(i,a,b) for(long long i = a; i < b; i++) 
#define all(x) (x).begin(), (x).end()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" 
#define skibi_sigma ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<"-"<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<ll, ll> ii;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;

 
const int MOD = 1000000000 + 7;
const int N = 1e4 + 1;
const int oo = 1e9 + 7;

void init_code(){
	 skibi_sigma;
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 

}

void solve() {
	readl(n);
	string uwu;
	cin >> uwu;
	unordered_set<char> st;
	ll cambios = 0ll;
	char ulti = uwu[0];
	st.insert(uwu[0]);
	uwu+=" ";
	repl(i,0,n+1){
		if(ulti != uwu[i]){
			cambios ++;
			ulti = uwu[i];
			if(st.count(uwu[i])){
				//papu(uwu[i]);
				papu("NO");
				return;
			}
			else{
				st.insert(ulti);
			}
		}
	}
	papu("YES");
}		

int main() {
	init_code();
	papucasos(t)
    {
        solve();
    }

    return 0;
}
