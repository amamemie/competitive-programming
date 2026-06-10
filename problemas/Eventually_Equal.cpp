/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 2e5 + 10;
const ll mod = 1e9 + 7;
const int LOG = 20;

void solve(ll tc){
    ll a,b,c; cin >> a >> b >> c;
    if(a == b){ 
        cout << "0\n";
    }
    else if(__gcd(a,c) == __gcd(b,c)){
        cout << "1\n";
    }
    else{
        int ans = 0;
        bool sw = true;
        int aux = a;
        int bux = b;
        int cux = c;
        while(a != b){
            if(sw){
                a = __gcd(a,c);
                b = __gcd(b,c);
            }
            else{
                c++;
            }
            sw = !sw;
            ans++;
        }
        int ans1 = 0;
        a = aux;
        b = bux;
        c = cux;
        sw = false;
        // dbg(__gcd(23,7));
        while(a != b){
            if(sw){
                a = __gcd(a,c);
                b = __gcd(b,c);
            }
            else{
                c++;
            }
            // dbg(a);
            // dbg(b);
            sw = !sw;
            ans1++;
        }
        cout << min(ans,ans1) << "\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}