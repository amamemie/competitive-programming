#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1e9// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vl vector<ll>
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<"-"<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 1000;
const int oo = 1e9 + 7;

void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE	
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 

}
ll mat[N][N];
void solve() {
	readl(n);
	repl(i,0,n){
		repl(j,0,n){
			cin >> mat[i][j];
		}
	}
	vl a;
	vl b;
	vl c;
	vl d;
	vl a1;
	vl b1;
	vl c1;
	vl d1;
    ll g=n*n-1;
    repl(cara,0,(n/2)){
        repl(i, cara, n-1-cara){
            a.pb(mat[cara][i]);
            g--;
        }
 
        repl(i, cara, n-1-cara){
            a.pb(mat[i][n-1-cara]);
            g--;
        }
 
        for (ll i = n-1-cara; i > cara; --i)
        {
            a.pb(mat[n-1-cara][i]);
            g--;
        }
 
        for(ll i=n-1-cara; i>cara; --i){
            a.pb(mat[i][cara]);
            g--;
        }
    }
    if(n&1){
    	a.pb(mat[n/2][n/2]);
    }
    //print(a);
    repl(cara,0,(n/2)){
    	repl(i, cara, n-1-cara){
            b.pb(mat[i][n-1-cara]);
            g--;
        }
        for (ll i = n-1-cara; i > cara; --i)
        {
            b.pb(mat[n-1-cara][i]);
            g--;
        }
        for(ll i=n-1-cara; i>cara; --i){
            b.pb(mat[i][cara]);
            g--;
        }
        repl(i, cara, n-1-cara){
            b.pb(mat[cara][i]);
            g--;
        }
    }
    if(n&1){
    	b.pb(mat[n/2][n/2]);
    }
    //print(b);
    repl(cara,0,(n/2)){
    	for (ll i = n-1-cara; i > cara; --i)
        {
            c.pb(mat[n-1-cara][i]);
            g--;
        }
   		for(ll i=n-1-cara; i>cara; --i){
            c.pb(mat[i][cara]);
            g--;
        }
        repl(i, cara, n-1-cara){
            c.pb(mat[cara][i]);
            g--;
        }
        repl(i, cara, n-1-cara){
            c.pb(mat[i][n-1-cara]);
            g--;
        }
    }
    if(n&1){
    	c.pb(mat[n/2][n/2]);
    }
   // print(c);
    repl(cara,0,(n/2)){

   		for(ll i=n-1-cara; i>cara; --i){
            d.pb(mat[i][cara]);
            g--;
        }
        repl(i, cara, n-1-cara){
            d.pb(mat[cara][i]);
            g--;
        }
        repl(i, cara, n-1-cara){
            d.pb(mat[i][n-1-cara]);
            g--;
        }
        for (ll i = n-1-cara; i > cara; --i)
        {
            d.pb(mat[n-1-cara][i]);
            g--;
        }
    }
    if(n&1){
    	d.pb(mat[n/2][n/2]);
    }
    //print(d);
    repl(cara,0,(n/2)){
    	repl(i, cara, n-1-cara){
            a1.pb(mat[i][n-n+cara]);
            g--;
        }
 
        repl(i, cara, n-1-cara){
            a1.pb(mat[n-cara-1][i]);
            g--;
        }
 
        for(ll i=n-1-cara; i>cara; --i){
            a1.pb(mat[i][n-cara-1]);
            g--;
        }

        for (ll i = n-1-cara; i > cara; --i)
        {
            a1.pb(mat[n-n+cara][i]);
            g--;
        }

    }
    if(n&1){
    	a1.pb(mat[n/2][n/2]);
    }
    //print(a1);
    repl(cara,0,(n/2)){
 
        repl(i, cara, n-1-cara){
            b1.pb(mat[n-cara-1][i]);
            g--;
        }
 
        for(ll i=n-1-cara; i>cara; --i){
            b1.pb(mat[i][n-cara-1]);
            g--;
        }

        for (ll i = n-1-cara; i > cara; --i)
        {
            b1.pb(mat[n-n+cara][i]);
            g--;
        }
        repl(i, cara, n-1-cara){
            b1.pb(mat[i][n-n+cara]);
            g--;
        }

    }
    if(n&1){
    	b1.pb(mat[n/2][n/2]);
    }
    //print(b1);
    repl(cara,0,(n/2)){
 
        for(ll i=n-1-cara; i>cara; --i){
            c1.pb(mat[i][n-cara-1]);
            g--;
        }

        for (ll i = n-1-cara; i > cara; --i)
        {
            c1.pb(mat[n-n+cara][i]);
            g--;
        }
        repl(i, cara, n-1-cara){
            c1.pb(mat[i][n-n+cara]);
            g--;
        }
        repl(i, cara, n-1-cara){
            c1.pb(mat[n-cara-1][i]);
            g--;
        }

    }
    if(n&1){
    	c1.pb(mat[n/2][n/2]);
    }
    //print(c1);
    repl(cara,0,(n/2)){
 
        for (ll i = n-1-cara; i > cara; --i)
        {
            d1.pb(mat[n-n+cara][i]);
            g--;
        }
        repl(i, cara, n-1-cara){
            d1.pb(mat[i][n-n+cara]);
            g--;
        }
        repl(i, cara, n-1-cara){
            d1.pb(mat[n-cara-1][i]);
            g--;
        }
        for(ll i=n-1-cara; i>cara; --i){
            d1.pb(mat[i][n-cara-1]);
            g--;
        }
    }
    if(n&1){
    	d1.pb(mat[n/2][n/2]);
    }
    //print(d1);

    ll maxi = -inf;
    ll sum = -inf;
    ll maxi1 = -inf;
    ll sum1 = -inf;
    ll maxi2 = -inf;
    ll sum2 = -inf;
    ll maxi3 = -inf;
    ll sum3 = -inf;
    ll maxi4 = -inf;
    ll sum4 = -inf;
    ll maxi5 = -inf;
    ll sum5 = -inf;
    ll maxi6 = -inf;
    ll sum6 = -inf;
    ll maxi7 = -inf;
    ll sum7 = -inf;

    repl(i,0,n*n){
    	sum = max(sum+a[i],a[i]);
    	maxi =  max(maxi,sum);
    }
    repl(i,0,n*n){
    	sum1 = max(sum1+b[i],b[i]);
    	maxi1 =  max(maxi1,sum1);
    }
    repl(i,0,n*n){
    	sum2 = max(sum2+c[i],c[i]);
    	maxi2 =  max(maxi2,sum2);
    }
    repl(i,0,n*n){
    	sum3 = max(sum3+d[i],d[i]);
    	maxi3 =  max(maxi3,sum3);
    }
    repl(i,0,n*n){
    	sum4 = max(sum4+a1[i],a1[i]);
    	maxi4 =  max(maxi4,sum4);
    }
    repl(i,0,n*n){
    	sum5 = max(sum5+b1[i],b1[i]);
    	maxi5 =  max(maxi5,sum5);
    }
    repl(i,0,n*n){
    	sum6 = max(sum6+c1[i],c1[i]);
    	maxi6 =  max(maxi6,sum6);
    }
    repl(i,0,n*n){
    	sum7 = max(sum7+d1[i],d1[i]);
    	maxi7 =  max(maxi7,sum7);
    }
    papu(max({maxi,maxi1,maxi2,maxi3,maxi4,maxi5,maxi6,maxi7}));

}	

int main() {
	init_code();
	//papucasos(t)

    {
        solve();
    }

    return 0;
}
	