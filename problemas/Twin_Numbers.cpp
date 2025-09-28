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

const int MOD = 10000 + 7;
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

ll fuck(string uwu){
    ll n = uwu.size();
    ll ans = 0ll;

    repl(i,0,n-2){
        ll j = n-i;
        //cout << j << "\n";
        if(i%2 == 0){
            ll x = uwu[i] - '0';
            if(x != 1){
                ans += x * pote(10ll,(j/2)-1);
            }
            else{
                ll temp =0ll;
                repl(i,0,(j/2)-1){
                    temp+=9;
                    temp*=10;
                }
                temp/=10;
                ans+=temp;
                //cout <<j/2 <<"-"<<x<<"\n";
            }
            
            //cout << x << " "<< pote(10ll,(j-3)) <<" " <<ans<<"\n";
        }
    }
    //cout << ans;
    ll y = uwu[n-2] - '0';
    ll yy = uwu[n-1] - '0';
    ans+=y;
    if(yy == 2) ans--;
    if(yy < y){
        ans--;
    }
    return ans;
}
void solve(){
    string uwu, owo;
    cin >> uwu >> owo;
    ll a = fuck(owo);
    ll b = fuck(uwu);
    cout << ((a)%MOD-(b)%MOD)%MOD<< "\n";
//     cout << a<<" "<<b<<"\n";
//     ll c = 0ll;
//     repl(i,1,1000){
//         bool sw = true;
//         string uwu = to_string(i);
//         if(uwu.size()%2 != 0) continue;
//         for(int i = 0; i < uwu.size()-1; i+=2){
//             if(uwu[i] != uwu[i+1]) sw = false;
//         }
//         if(sw) c++;
//     }
//     cout << c;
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