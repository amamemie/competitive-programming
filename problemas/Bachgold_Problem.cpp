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
const int N = 1e5 + 1;
const int oo = 1e9 + 7;

void init_code(){
	 skibi_sigma;
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 

}
ll sieve[N];
void criba(){
	repl(i,0,N) sieve[i] = 1;
	sieve[0] = sieve[1] = 0;
	repl(i,2,N){
		if(sieve[i]){
			for (int j = 2*i; j < N; j+=i)
			{
				sieve[j] = 0;
			}
		}
	}
}
void solve() {
	readl(n);

	if(n&1){
		papu(n/2);
		papusalto(3);
		repl(i,0,(n/2)-1){
			papusalto(2);
		}
	}
	else{
		papu(n/2);
		repl(i,0,n/2){
			papusalto(2);
		}
	}

	papu("");
}			

int main() {
	init_code();
	//criba();
	//papucasos(t)
    {
        solve();
    }

    return 0;
}
