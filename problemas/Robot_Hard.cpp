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
#define M_PI 3.14159265358979323846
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
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
	vl v(8);
    repl(i,0,8) cin >> v[i];
    cout << "119\n";
    repl(i,0,12) cout << 'L';
    repl(i,0,12) cout << 'D';
    repl(i,0,12) cout << 'L';
    repl(i,0,12) cout << 'D';
    repl(i,0,4){
        cout <<"LD";//4*2
    }
    repl(i,0,4){
        cout <<"UULDDL";// 66* 4
    }
    repl(i,0,12) cout << "R";
    repl(i,0,2) cout << "D";
    repl(i,0,3) cout << "U";    
    repl(i,0,4) cout << "L";
    repl(i,0,2) cout << "R";
    repl(i,0,3) cout << "D";
    repl(i,0,2) cout << "L";
    repl(i,0,4) cout << "R";
    repl(i,0,2) cout << "L";
    repl(i,0,5) cout << "U";
    cout << "\n";
}
 
int main() {
   init_code();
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