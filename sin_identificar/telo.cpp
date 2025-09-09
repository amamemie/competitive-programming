#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repi(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define rev(i,a,b) for(long long i = a; i >= b; i--)
#define mod 1000000007
#define inf (1LL<<60) 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}papu("")
#define F first	
#define S second
#define sz(x) (ll)x.size()
#define raya cout<<"----------------------\n"
using namespace std;

typedef pair<ll, ll> ii;
typedef pair<ll,ii> triplet;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;
 
const int MOD = 1000000000 + 7;
const int N = 1e6 +10;
const int oo = 1e9 + 7;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

ll n;
ll suf[N];
ll dp[N];
ll d[N];
ll e[N];
ll fuck(ll i, ll last, ll sw){
    if(i >=n){
        return 0ll;
    } 
    ll &ans = dp[i];
    if(ans == -1){
        ans = max(ans, fuck(i+1,last, 0));
        if((i < n-1) and (d[i] > d[i+1] and e[i] > e[i+1])){
            if(d[i] < d[last]){
                if(e[i] < e[last]){
                    ans = max(ans, fuck(i+1, last, 1)+1);
                }
            }
            else{
                last = i;
                ans = max(ans, fuck(i+1, last, 1)+1);
            }
        }
        else{
            if(suf[i+1] > d[i]){
                if(d[i] < d[last]){
                    if(e[i] <= e[last]){
                        ans = max(ans, fuck(i+1, last, 1)+1);
                    }
                }
                else{
                    last = i;
                    ans = max(ans, fuck(i+1, last, 1)+1);
                }
            }
            
        }
    }
    return ans;
}
vl uwu;
set<ll> owo;
void reco(ll i,  ll last, ll sw){
    if(i >= n) return;
    ll &ans=dp[i];
    // papu(i<<" "<<last);
    if(ans == dp[i+1] ){
        //papu(i<<" No toma");
        reco(i+1,last, 0);
        
    }
    if((i < n-1) and (d[i] > d[i+1] and e[i] > e[i+1])){
        if(d[i] < d[last]){
            if(e[i] < e[last]){
                if(ans-1 == dp[i+1]){
                    uwu.pb(i+1);
                    // papu(i<<"  toma derecha y su energia es menor a mx");
                    reco(i+1, last, 1);
                    
                }
                
            }
        }
        else{
            ll temp = last;
            last = i;
            if(ans - 1 == dp[i+1]){
                uwu.pb(i+1);
                // papu(i<<"  toma derecha y su energia es mayor a mx");
                reco(i+1,last, 1);
                
            }
            
        }
    }
    else{
        if(suf[i+1] > d[i]){
           if(d[i] < d[last]){
            if(e[i] <= e[last]){
                if(ans-1 == dp[i+1]){
                    uwu.pb(i+1);
                    // papu(i<<"  tomo por suf y su energia no es mayor a mx");
                    reco(i+1, last, 1);
                    
                }
                
            }
            }
            else{
                ll temp=last;
                last = i;
                if(ans -1 == dp[i+1]){
                    uwu.pb(i+1);
                    // papu(i<<"  tomo por suf y su energia es mayor a mx");
                    reco(i+1,last, 1);
                }
                
            }
        }
        
    }
    
}
void solve(){
    cin >> n;
    repl(i,0,n) cin >> d[i];
    repl(i,0,n) cin >> e[i];
    suf[n] = 1e10;
    repl(i,0,n){
        ll j = n-i-1;
        suf[j]= min(suf[j+1],d[j]);
    }
    clr(dp,-1);
    d[n] = 0ll;
    e[n] = 0ll;
    papu(fuck(0,n, 0));
    reco(0, n, 0);
    print(uwu); 
    // print(dp); 

}

int main() {
   init_code();
   fast_io;
  	//papucasos(t)
   {
      solve();
   }

    return 0;
}