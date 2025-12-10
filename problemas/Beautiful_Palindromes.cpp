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
const int N = 1e5;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
void solve(){
	ll n,k;
	cin >> n >> k;
	vl v(n+k);
	set<ll> st;
	queue<ll> q1,q2,q3;
	repl(i,0,n) cin >> v[i];
	repl(i,0,n) st.insert(v[i]);
	repl(i,1,n+1){
		if(st.count(i)) q1.push(i);
		else q2.push(i);
	}
	ll mini = min((ll)q2.size(), k);
	q3 = q2;
	while(!q3.empty()){
		q1.push(q3.front());
		q3.pop();
	}
	ll i = n;
	while(mini--){
		v[i] = q2.front();
		q2.pop();
		i++;
	}
	mini = k-(i-n);
	while(mini--){
		if(v[i-1] != q1.front() and v[i-2] != q1.front()){
			v[i] = q1.front();
			i++;
			q1.pop();
		}
		else{
			q1.push(q1.front());
			q1.pop();
			mini++;
		}
	}
	repl(i,n,n+k) cout << v[i] << " ";
	cout << "\n";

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
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/