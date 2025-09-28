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
const int N = 100000;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll pote(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b % 2) res = ((res) * a);
        a = ((a) * a);
        b /= 2;
    }
    return res;
}
void solve(){
    ll n; cin >> n;
   vl v(n);
   map<ll,ll> mp;
   repl(i,0,n){
    cin >> v[i];
    mp[v[i]]++;
    if(mp[v[i]] > 1 and v[i] != -1){
        cout << "No";
        return;
    }
   }
   stack<ll> st;
    repl(i,1,n+1){
        if(!mp.count(i)){
            st.push(i);
        }
    }
    cout << "Yes\n";
    repl(i,0,n){
        if(v[i] == -1){
            v[i] = st.top();
            st.pop();
        }
    }
    print(v);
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