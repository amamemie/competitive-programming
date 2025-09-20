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
ll n, m;
ll Numsets;
ll Parent[N+10], Rank[N+10], Sizes[N+10];
void initSet(ll n){
    repl(i,0,n+1){
        Parent[i] = i;
        Rank[i] = 0ll;
        Sizes[i] = 1ll;
    }
    Numsets = n;
}
ll findSet(ll x){
    return (Parent[x] == x ? x : Parent[x] = findSet(Parent[x]));
}
bool isSameSet(ll x, ll y){
    return (findSet(x) == findSet(y));
}
void unionSet(ll x, ll y){
    if(!isSameSet(x,y)){
        Numsets--;
        ll i = findSet(x);
        ll j = findSet(y);
        if(Sizes[i] > Sizes[j]){
            Parent[j] = i;
            Sizes[i] += Sizes[j];
        }
        else{
            Parent[i] = j;
            Sizes[j] += Sizes[i];
        }
    }
}
ll numDisjoinSets(){
    return Numsets;
}
ll sizeOfSet(ll i){
    return Sizes[findSet(i)];
}
void solve(){
    cin >> n >> m;
    initSet(n);
    repl(i,0,m){
        ll a,b;
        cin >> a >> b;
        unionSet(a,b);
    }
    vl ans;
    repl(i,1,n+1){
        if(findSet(i) == i){
            ans.pb(i);
        }
    }
    //print(ans);
    vector<ii> uwu;
    repl(i,1,ans.size()){
        uwu.pb({ans[i-1] , ans[i]});
    }
    
    cout << uwu.size() << "\n";
    repl(i,0,uwu.size()){
        cout << uwu[i].f << " " << uwu[i].s<< "\n";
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
