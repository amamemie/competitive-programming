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
const ll mod = 998244353;
const int LOG = 20;
void solve(int tc){
    int n,m; cin >> n >> m;
    priority_queue<int> a,b;
    repl(i,0,n){
        int x; cin >> x;
        a.push(x);
    }
    repl(i,0,m){
        int x; cin >> x;
        b.push(x);
    }
    bool sw = true;
    while(!a.empty() and !b.empty()){
        if(sw){
            int y = b.top();
            b.pop();
            int x = a.top();
            if(y > x){
                b.push(y - x);
            }
        }
        else{
            int y = a.top();
            a.pop();
            int x = b.top();
            if(y > x){
                a.push(y - x);
            }
        }
        sw = !sw;
    }
    if(b.empty()){
        cout << "Alice\n";
    }
    else{
        cout << "Bob\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}