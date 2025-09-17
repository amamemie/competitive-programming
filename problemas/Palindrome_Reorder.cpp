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
const int N = 2e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
    string s;
    cin >> s;
    ll n = s.size();
    map<char,ll> mp;
    for(char x : s){
        mp[x]++;
    }
    ll cont = 0ll;
    for(auto x : mp){
        if(x.s&1){
            cont++;
        }
    }
    deque<char> q;
    if(n&1){
        if(cont == 1 or cont == 0){
            char c = ' ';
            ll can = 0ll;
            for(auto x : mp){
                if(x.s&1){
                    c = x.f;
                    can = x.s;
                }
            }
            repl(i,0,can) q.pb(c);
            for(auto x : mp){
                if(x.s%2 == 0){
                    repl(i,0,(x.s)/2) q.pb(x.f);
                    repl(i,0,(x.s)/2) q.push_front(x.f);
                }
            }
            while(!q.empty()){
                cout << q.front();
                q.pop_front();
            }
        }
        else{
            cout << "NO SOLUTION";
        }
    }
    else{
        if(cont > 1){
            cout << "NO SOLUTION";
        }
        else{
            for(auto x : mp){
                if(x.s%2 == 0){
                    repl(i,0,(x.s)/2) q.pb(x.f);
                    repl(i,0,(x.s)/2) q.push_front(x.f);
                }
            }
            while(!q.empty()){
                cout << q.front();
                q.pop_front();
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
