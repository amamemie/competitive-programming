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
const int N = 100000;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
ll n, m;
vector<ii> G[N];
void solve(){
    cin >> n >> m;
    string uwu;
    cin >> uwu;
    //cout << uwu;
    queue<ii>q;
    bool sw = true;
    ll posi = 0ll;
    ll cur = 0ll;
    repl(i,0,uwu.size()){
        if(uwu[i] == '1'){
            if(sw){
                cur = 1ll;
                posi = i;
                sw = false;
            }
            else{
                cur++;
            }
        }
        else{
            sw = true;
            if(cur != 0)q.push({posi,cur});
            cur = 0ll; 
        }
        
    }
    if(cur != 0)q.push({posi,cur});
    ll k = 0ll;
    ll i = 0ll;
    ll k1 = 0ll;
    ll c = 0ll;
    ll cc = 0ll;
    while(!q.empty()){
        //cout << q.front().f << " " << q.front().s << endl;
        i++;
        if(i == m-1){
            k = q.front().f;
            c = q.front().s;
        }
        else if(i == m){
            k1 = q.front().f;
            cc = q.front().s;
        }
        q.pop();
    }
    repl(i,0,k+c){
        cout << uwu[i];
    }
    repl(i,0,cc){
        cout << '1';
    }
    repl(i,k+c,n){
        if(i >= k1 and i < k1+cc) continue;
        cout << uwu[i];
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
que ves ñato?
*/