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
using namespace std;

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;

void solve(){
    multiset<int> up;
    multiset<int> low;
    int x; cin >> x;
    int q; cin >> q;
    up.insert(x);
    repl(i,0,q){
        int a, b;
        cin >> a >> b;
        // cout << *up.begin() << "!\n";
        if(a >= *up.begin()){
            up.insert(a);
        }
        else{
            low.insert(a);
        }
        if(b >= *up.begin()){
            up.insert(b);
        }
        else{
            low.insert(b);
        }
        // cout << "---------------\n";
        // for(int x : low)cout << x << " ";
        // cout << "\n";
        // for(int y : up) cout << y << " ";
        // cout << "\n";
        // cout << "---------------\n";
        while(low.size() >= up.size()){
            up.insert(*low.rbegin());
            low.erase(low.find(*low.rbegin()));
        }
        // cout << *up.begin() << "?\n";
        while(up.size() - low.size() > 1){
            low.insert(*up.begin());
            up.erase(up.find(*up.begin()));
        }
        cout << *up.begin() << "\n";
        // cout << "+++++++++++++++\n";
        // for(int x : low)cout << x << " ";
        // cout << "\n";
        // for(int y : up) cout << y << " ";
        // cout << "\n";
        // cout << "+++++++++++++++\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}