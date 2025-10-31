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
const int N = 3000;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
	ll n,k;
	cin >> n >> k;
	string s;
	cin >> s;
	//cout << n << k;
	ll lasta = 0ll;
	ll lastc = 0ll;
	stack<pair<char,ll>> p;
	p.push({'x',0});

			
	repl(i,0,n){
		
		if(s[i] == '('){
			if(p.top().f != '('){
				p.push({s[i],1});
				lasta = 1;
			}
			else{
				p.push({s[i],p.top().s+1});
				lasta = p.top().s;
			}
		}
		else{

			if(p.top().f != ')'){
				p.push({s[i],1});
				lastc = 1;
			}
			else{
				p.push({s[i],p.top().s+1});
				lastc = p.top().s;
			} 

			if(lasta >= k and lastc >= k){
				while(!p.empty()){
				cout << p.top().f << " " << p.top().s << "\n";
				p.pop();
			}
			return;
				ll mini = k * 2;
				while(mini-- and p.size() > 1)p.pop();
				lastc = 0;
				lasta = p.top().s;
				
				//cout << lasta << " " << lastc <<"\n";
			}

		}
	}
	string uwu = "";
	while(p.size() > 1 and !p.empty()){
		uwu += p.top().f;
		p.pop();
	}
	reverse(all(uwu));
	cout << uwu <<"\n";

}
 
int main() {
   	// init_code();
    fast_io;
    int t = 1;
    cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/