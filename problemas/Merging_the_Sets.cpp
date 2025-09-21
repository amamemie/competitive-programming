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
    ll n,m,l;
    cin >> n >> m;
    multiset<ll> todo;
    vector<vl> v(n);
    repl(i,0,n){
        cin >> l;
        repl(j,0,l){
            ll x; cin >> x;
            v[i].pb(x);
            todo.insert(x);
        }
    }
    if(todo.size() < m){
        cout << "NO\n";
    }
    else{
        ll sw = 0ll;
        repl(i,0,n){
            if(v[i].size() == m){
                sw++;
            }
        }
        if(n > 2){
            if(sw){
                cout << "YES\n";
            }
            else{   
                sort(all(v));
                repl(i,0,n-1){
                    repl(j,0,v[i].size()){
                        auto it = todo.find(v[i][j]);
                        todo.erase(it);
                    }
                    bool sw = true;
                    repl(j,1,m+1){
                        if(!todo.count(j)){
                            sw = false;
                        }
                    }
                    if(sw){
                        cout << "YES\n";
                        return;
                    }
                    repl(j,0,v[i].size()){
                        todo.insert(v[i][j]);
                    }
                }
                
                cout << "NO\n";

            }
        }
        else{
            if(sw == 3){
                cout << "YES\n";
            }
            else{
                cout << "NO\n";
            }
        }
    }
    
    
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