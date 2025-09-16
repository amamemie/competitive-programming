#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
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
    ll n;
    cin >> n;
    vl v(n);
    ll acu = 0ll;
    repl(i,0,n){
        cin >> v[i];
        acu+=v[i];
    }
    bool sw = false;
    ll l = 0ll;
    ll r = 0ll;
    repl(i,0,n-2){
        repl(j,i+1,n-1){
            ll uwu = 0ll;
            ll owo = 0ll;
            repl(k,0,i+1){
                uwu+=v[k];
            }
            repl(k,i+1,j+1){
                owo+=v[k];
            }
            ll ewe = acu - uwu-owo;
            if(owo%3 != uwu%3 and owo%3 != ewe%3 and uwu%3 != ewe%3){
                l = i; r = j;
                sw = true;
            }
            else if(owo%3 == uwu%3 and uwu%3 == ewe%3){
                l = i; r = j;
                sw = true;
            }
        }
    }
    if(sw){
        l++;r++;
    }
    cout << l<<" "<<r<<endl;
	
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