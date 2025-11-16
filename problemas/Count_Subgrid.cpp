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
#define print(v) for(auto x : v){cout<<x<<"";} cout<<"\n"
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
ll n,m;
string mat[100];
void solve(){
	cin >> n >> m;
	repl(i,0,n){
		cin >> mat[i];
	}

	set<string> st;
	repl(i,0,n-m+1){
		repl(j,0,n-m+1){
			if(i == n-m and j == n-m){
				string uwu = "";
				repl(k,i,i+m){
					uwu += mat[k].substr(j,m);
				}
				st.insert(uwu);
				cout << st.size() <<"\n";
				return;
			}
			else{
				string uwu = "";
				repl(k,i,i+m){
					uwu += mat[k].substr(j,m);
					//cout << mat[k].substr(j,m) << "!!!\n";
				}
				//cout << i << " " << j << " " <<  uwu << "\n";
				st.insert(uwu);
			}
		}
	}
}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    //cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/
