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
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 1e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;

void solve(){
    int n; cin >> n;
    queue<int> q;
    repl(i,1,n+1) q.push(i);
    bool sw = false;
    while(!q.empty()){
        if(sw){
            cout << q.front() << " ";
            q.pop();
        }
        else{
            q.push(q.front());
            q.pop();
        }
        sw = !sw;
    }
    cout << "\n";
}
int main() { 
    fast_io;
    int t = 1;
    //cin >> t; 
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}