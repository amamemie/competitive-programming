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
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e7;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll sieve[N+1];
void make(){
    repl(i,0,N){
        sieve[i] = 1ll;
    }
    sieve[0] = sieve[1] = 0ll;
    repl(i,2,N){
        if(sieve[i] == 1){
            for(ll j = i*i; j < N ; j+=i){
                sieve[j] = 0ll;
            }
        }
    }

}
void solve(){
    ll x; cin >> x;
    make();
    //print(sieve);
    repl(i,2,x){
        //cout << i << " " << x-i << endl;
        if(sieve[i] == 1 and sieve[x-i] == 1){
            cout << i << " " << x-i;
            return;
        }
    }
    cout << "-1";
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
que ves ñato?
*/