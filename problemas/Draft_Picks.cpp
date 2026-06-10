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
    int n,k; cin >> n >> k;
    set<int> st;
    repl(i,1,k+1) st.insert(i);
    vector<int> v(n,0); 
    bool sw = true;
    int i = 0;
    while(st.size()){
        if(sw){
            v[i] += *st.rbegin();
            i++;
            if(i == n){
                sw = false;
                i--;
            }
        }
        else{
            v[i] += *st.rbegin();
            i--;
            if(i == -1){
                sw = true;
                i++;
            }
        }
        st.erase(*st.rbegin());
    }
    int maxi = -1;
    repl(i,0,n) maxi = max(maxi,v[i]);
    cout << maxi << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}