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
	ll n, k;
	cin >> n >> k;
	ll maxX = LLONG_MIN;
	ll minX = LLONG_MAX;
	ll maxY = LLONG_MIN;
	ll minY = LLONG_MAX;
	vector<ii> v(n);
	if(n == 1){
		cout << "1\n";
		return;
	}
	repl(i,0,n){
		ll x,y;
		cin >> x >> y;
		v[i] = {x,y};
		maxX = max(maxX,x);
		maxY = max(maxY,y);
		minX = min(minX,x);
		minY = min(minY,y);
	}
	ii p1 = {minX,minY};
	ii p2 = {minX,maxY};
	ii p3 = {maxX,maxY};
	ii p4 = {maxX,minY};

	ll column = maxY - minY + 1;
	ll row = maxX - minX + 1;

	ll ans = row * column;
	ll ini = ans;


	ll uwu = column * k;
	ll owo = row * k;

	ans = max(ans,ini+uwu);
	ans = max(ans,ini+owo);

	ll res = abs(row-column);

	res = min(res,k);
	ll auxk = k;
	k-=res;

	uwu = max(row,column) * res;
	ll mid = k/2;

    ll chi = min(row,column);
    ll no = max(row,column);
	//cout << mid << " \n";
	ll temp = (chi+res+mid)*(no + (k - mid));
	ll tomp = ((chi+res)+(k-mid))*(no+mid);
	//cout << temp << " \n";
	//cout << tomp << "\n";
	ans = max(ans,temp);
	ans = max(ans,tomp);
	k = auxk;
	ll mid2 = k/2;
	ans = max(ans,(row+mid2) * (column+(k-mid2)));
	ans = max(ans,(column+mid2) * (row+(k-mid2)));

	repl(i,0,n){
		ii pp = {v[i].f-k,v[i].s-k};
		if(pp.f <= v[i].f or pp.s <= v[i].s){
			ll mx = min(p1.f,pp.f);
			ll my = min(p1.s,pp.s);
			ll c = maxY - my+1;
			ll r = maxX - mx+1;
			ans = max(ans, r*c);
		}
		pp = {v[i].f-k,v[i].s+k};
		if(pp.f <= v[i].f or pp.s >= v[i].s){
			ll mx = min(p2.f,pp.f);
			ll my = max(p2.s,pp.s);
			ll c = my - minY+1;
			ll r = maxX - mx+1;
			ans = max(ans, r*c);
		}
		pp = {v[i].f+k,v[i].s+k};
		if(pp.f >= v[i].f or pp.s >= v[i].s){
			ll mx = max(p3.f,pp.f);
			ll my = max(p3.s,pp.s);
			ll c = my - minY+1;
			ll r = mx - minX+1;
			ans = max(ans, r*c);
		}
		pp = {v[i].f+k,v[i].s-k};
		if(pp.f >= v[i].f or pp.s <= v[i].s){
			ll mx = max(p4.f,pp.f);
			ll my = min(p4.s,pp.s);
			ll c = maxY - my+1;
			ll r = mx - minX+1;
			ans = max(ans, r*c);
		}
	}
	cout << ans <<"\n";

}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
   // cin >> t;
    while(t--)
    {	
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/