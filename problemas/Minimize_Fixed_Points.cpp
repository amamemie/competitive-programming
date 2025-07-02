
#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repi(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define rev(i,a,b) for(long long i = a; i >= b; i--)
#define mod 1000000007
#define inf (1LL<<60) 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
#define raya cout<<"----------------------\n"
using namespace std;

typedef pair<ll, ll> ii;
typedef pair<ll,ii> triplet;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
const int oo = 1e9 + 7;

void init_code(){
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
ll sieve[N+1];
void criba(){
	repl(i,0,N+1){
		sieve[i] = 1;
	}
	sieve[0] = sieve[1] = 0;
	repl(i,2,N+1){
		if(sieve[i]){
			for (int j = 2*i; j <= N; j+=i)
			{
				sieve[j] = 0;
			}
		}
	}
}
void solve(){
	readl(n);
	stack<ll> pares;
	stack<ll> impares;
	vl ans(n+1,-1);
	ans[1] = 1;
	repl(i,3,n+1){
		if(sieve[i] and ans[i] == -1){
			if(2 * i <= n){
				ans[i] = 2*i;
				ans[2*i] = i;
			}
			else{
				ans[i] = i;
			}
		}
	}
	//print(ans);
	repl(i,2,n+1){
		if(ans[i] == -1){
			if(i&1){
				impares.push(i);
			}
			else{
				pares.push(i);
			}
		}
	}
	repl(i,2,n+1){
		if(ans[n-i] == -1){
			if((n-i)&1){
				ans[n-i] = impares.top();
				ans[impares.top()] = n-i;
				impares.pop();
			}
			else{
				ans[n-i] = pares.top();
				ans[pares.top()] = n-i;
				pares.pop();
			}
		}
	}
	repl(i,1,n+1){
		papusalto(ans[i]);
	}
	papu("");
}
int main() {
	fast_io;
	init_code();
	criba();
	//print(sieve);
	papucasos(t)
	{
		solve();
	}

    return 0;
}
