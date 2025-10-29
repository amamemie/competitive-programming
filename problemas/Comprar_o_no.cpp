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
	ll d,c;
	cin >> d >> c;
	vl v(3);
	vl w(3);
	ll acu = 0ll;
	ll aco = 0ll;
	repl(i,0,3) cin >> v[i], acu +=v[i];
	repl(i,0,3) cin >> w[i], aco +=w[i];
	ll ans = acu+aco+d+d;
	ll uwu = ans;
	if(acu >= 150){
		ans-=d;
	}
	if(aco >= 150){
		ans-=d;
	}
	ans+=c;
	if(ans < uwu){
		cout << "SI\n";
	}
	else{
		cout << "NO\n";
	}

}
 
int main() {
   //init_code();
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