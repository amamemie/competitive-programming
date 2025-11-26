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

void solve(){
	ll n,k;
	cin>>n>>k;
	string uwu; cin >> uwu;
	deque<ii> q;
	repl(i,0,n){
		if(uwu[i] == '1')q.push_back({1,i+1});
		else q.push_back({0,i+1});
	}
	ll aux = k;
	while(k>1){
		q.push_back(q.front());
		q.pop_front();
		k--;
	}
	ll cont = 1ll;
	ll ans = 0ll;
	vl res;
	while(!q.empty()){
		ii x = q.front();
		q.pop_front();
		if(cont&1){
			//++
			ans+=x.f;
		}
		else{
			//--
			ans-=x.f;
		}
		if(ans <= 0){
			cout << "-1\n";
			return;
		}
		cont++;
		if(cont&1){
			if(q.front().f != 1){
				q.push_front(q.back());
				q.pop_back();
			}
		}
		else{
			if(q.front().f == 1){
				q.push_front(q.back());
				q.pop_back();
			}
		}
		res.pb(x.s);

	}
	print(res);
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